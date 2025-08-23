const ROCK = "rock";
const PAPER = "paper";
const SCISSORS = "scissors";
let userScore = 0;
let compScore = 0;

// cache DOM elements
const gameText = document.getElementById("game-text");
const userScoreEl = document.getElementById("user-score");
const compScoreEl = document.getElementById("computer-score");

function getComputerChoice() {
  const numb = Math.random();
  if (numb < 0.33) return ROCK;
  if (numb < 0.66) return PAPER;
  return SCISSORS;
}

function getUserChoice() {
  const buttonCont = document.getElementById("button-container");

  buttonCont.addEventListener("click", (event) => {
    if (event.target.tagName === "BUTTON") {
      const userChoice = event.target.id; // "rock", "paper", "scissors"
      playRound(userChoice);
    }
  });
}

function updateUI(message) {
  console.log(message); // still in console
  gameText.textContent = message; // also show in webpage
  userScoreEl.textContent = userScore;
  compScoreEl.textContent = compScore;
}

function checkWinner() {
  if (userScore === 5 || compScore === 5) {
    if (userScore > compScore) {
      updateUI("🎉 You win the game!");
    } else {
      updateUI("💻 Computer wins the game!");
    }
    // reset after declaring winner
    userScore = 0;
    compScore = 0;
    userScoreEl.textContent = userScore;
    compScoreEl.textContent = compScore;
  }
}

function playRound(userChoice) {
  const compChoice = getComputerChoice();

  if (compChoice === ROCK) {
    switch (userChoice) {
      case PAPER:
        userScore++;
        updateUI("You win! Paper wraps Rock");
        break;
      case SCISSORS:
        compScore++;
        updateUI("You lose! Rock smashes Scissors");
        break;
      case ROCK:
        updateUI("Draw! You both chose Rock!");
        break;
    }
  } else if (compChoice === PAPER) {
    switch (userChoice) {
      case PAPER:
        updateUI("Draw! Paper vs Paper");
        break;
      case ROCK:
        compScore++;
        updateUI("You lose! Paper wraps Rock");
        break;
      case SCISSORS:
        userScore++;
        updateUI("You win! Scissors cut Paper");
        break;
    }
  } else if (compChoice === SCISSORS) {
    switch (userChoice) {
      case SCISSORS:
        updateUI("Draw! Both chose Scissors");
        break;
      case ROCK:
        userScore++;
        updateUI("You win! Rock smashes Scissors");
        break;
      case PAPER:
        compScore++;
        updateUI("You lose! Scissors cut Paper");
        break;
    }
  } else {
    updateUI("Invalid choice! Please choose correctly.");
  }

  checkWinner();
}

getUserChoice();