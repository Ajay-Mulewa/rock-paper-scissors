const ROCK = "rock";
const PAPER = "paper";
const SCISSORS = "scissors";
let userScore = 0;
let compScore = 0;

function getComputerChoice() {
    const numb = Math.random();
    if (numb >= 0 && numb < 0.33) {
        return ROCK;
    } else if (numb >= 0.33 && numb < 0.66) {
        return PAPER;
    } else {
        return SCISSORS;
    }
}

function getUserChoice() {
    const userChoice =  Number(prompt("Choose a number: 1 - Rock, 2 - Paper, 3 - Scissors"));
    switch (userChoice) {
        case 1:
            return ROCK;
        case 2:
            return PAPER;
        case 3:
            return SCISSORS;
        default:
            alert("Invalid choice. Please enter 1, 2, or 3.");
            return getUserChoice();
    }
}

function playRound() {
    const compChoice = getComputerChoice();
    const userChoice = getUserChoice();
    if (compChoice == ROCK) {
        switch (userChoice) {
            case PAPER:
                console.log("You win!, Paper wraps Rock");
                userScore++;
                break;
            case SCISSORS:
                console.log("You loose!, Rock smasher Scissors");
                compScore++;
                break;
            case ROCK:
                console.log("Draw! you both choose to Rock! haha!");
        }         
    } else if (compChoice == PAPER) {
        switch (userChoice) {
            case PAPER:
                console.log("Draw! Paper Paper");
                break;
            case ROCK:
                console.log("You loose!, Paper wraps Rock");
                compScore++;
                break;
            case SCISSORS:
                console.log("You win!, scissors cuts paper");
                userScore++;
        }
    } else if (compChoice == SCISSORS) {
        switch (userChoice) {
            case SCISSORS:
                console.log("Draw!, you both choose Scissors");
                break;
            case ROCK:
                console.log("You win!, Rock smashes the Scissors");
                userScore++;
                break;
            case PAPER:
                console.log("You loose!, Scissors cut the Rock");
                compScore++;
        }
    } else {
        console.log("Invalid choice!, please choose a correct choice");
    }
}

function gameLogic() {
    let round = 0;
    while (round < 5) {
        playRound();
        round++;
    }
    if (userScore == compScore) {
        console.log("Draw");
    } else if(userScore > compScore) {
        console.log("You win!");
    } else {
        console.log("You lose!");
    }
    userScore = 0;
    compScore = 0;
}   

gameLogic();