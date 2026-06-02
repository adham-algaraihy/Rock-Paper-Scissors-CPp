# Rock, Paper, Scissors Game (C++)

A console-based **Rock, Paper, Scissors** game built using C++. This project demonstrates clean code principles by separating logic into structured functions and managing game states efficiently.

## 🚀 Features
- **Round System:** Play multiple rounds based on user input (1-10 rounds).
- **Computer AI:** Smart random choices using `rand()`.
- **Visual Feedback:** Dynamic console screen color changes (Green for Win, Red for Loss, Yellow for Tie).
- **Audio Effects:** Bell sound alert (`\a`) triggered on computer wins.
- **Input Validation:** Protects the game flow if the player enters an invalid choice.
- **Play Again Option:** Allows restarting the game seamlessly without restarting the application.

## 🛠️ Concepts Used
- Object-Oriented/Structured logic with **Functions**.
- **Enums** for readable choices mapping.
- Pass-by-reference (`&`) for dynamic variable updates.
- Input/Output stream manipulation.

## 📝 Game Rules (Requirements)
- Ask for how many rounds the game will be.
- Start each round Player vs Computer.
- Show the results with each round.
- If the computer wins: ring a bell and turn the screen red.
- If the player wins: turn the screen green.
- After all rounds: show "Game Over", print final results, and ask to play again.
