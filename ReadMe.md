# Game Suite with Database Integration

## Overview
This project demonstrates frontend development with database integration. The application features a suite of three games: **Number Guessing**, **Rock-Paper-Scissors**, and **Tic-Tac-Toe**. It includes a modern user interface and integrates with a MySQL database for user authentication and score tracking.
---

## Features
1. **User Authentication**:
   - Registration and login with unique credentials.

2. **Game Selection**:
   - A central menu for choosing games.

3. **Score Management**:
   - Dynamically saves and retrieves game scores from the database.

4. **Available Games**:
   - **Number Guessing Game**
   - **Rock-Paper-Scissors**
   - **Tic-Tac-Toe**

---

## File Structure
```plaintext
project_root/
├── LoginForm.h        # Handles user login
├── MainForm.h         # Main application interface
├── ChooseForm.h       # Game selection menu
├── Register.h         # Registration logic
├── RockForm.h         # Rock-Paper-Scissors game logic
├── TicTacToe.h        # Tic-Tac-Toe game logic
├── DBConnection.h     # Database connection handling
├── Users.h            # User model and logic
├── README.md          # Project documentation
```

---

## Database Schema
**Table: Users**

| Field       | Type          | Description                 |
|-------------|---------------|-----------------------------|
| `Uname`     | VARCHAR(50)   | Username (Primary Key)      |
| `password`  | VARCHAR(50)   | User password               |
| `RPSscore`  | INT           | Rock-Paper-Scissors score   |
| `numScore`  | INT           | Number Guessing game score  |

---

## Setup Instructions

### 1. Database Configuration:
- Set up a MySQL database with the following credentials:
  - **Server:** `localhost`
  - **User:** `root`
  - **Password:** `root`
  - **Database:** `todolist`
- Create the `Users` table using the schema provided above.

### 2. Project Configuration:
- Ensure you have a C++ compiler with .NET support installed.
- Include the MySQL Connector/C++ library in your project setup.

### 3. Run the Application:
- Compile the project and run the `main()` function in `LoginForm.h` to launch the application.

---

## How to Use

### 1. Registration:
- Open the application and navigate to the registration form.
- Provide a username and a valid password to register.

### 2. Login:
- Enter your credentials on the login screen to access the game suite.

### 3. Game Selection:
- Choose a game from the central menu.

### 4. Score Tracking:
- Play games, and your scores will be saved to the database.

---

## Dependencies
- MySQL Server
- MySQL Connector/C++
- .NET Framework for GUI development

---

## Future Improvements
1. Enhance the frontend design for a more modern user experience.
2. Add multiplayer functionality for Tic-Tac-Toe.
3. Improve password encryption for enhanced security.

---

**Contributors:**  
- [Hsu Pan Lin]: Lead Developer; responsible for finalizing all functional aspects of the project.
- [Su Su Phyo, Shoon Thiri Maw]: Provided initial drafts and ideas for the project.  

**Purpose:** Project showcasing both frontend and backend development, completed as part of a school project.
