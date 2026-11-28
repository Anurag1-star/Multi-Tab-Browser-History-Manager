# Multi-Tab Browser History Manager

A C++ based browser history management system that simulates multiple browser tabs and their navigation history using Object-Oriented Programming and STL data structures.

## Overview

The Multi-Tab Browser History Manager is a command-based application that simulates how a browser manages multiple tabs. It allows users to open new tabs, visit webpages, navigate backward and forward, switch between tabs, close tabs, and restore recently closed tabs.

The project focuses on implementing efficient data management using C++ STL and Object-Oriented Programming concepts.

## Features

- **Visit Page:** Open a webpage in the active tab.
- **Back Navigation:** Move backward through browsing history.
- **Forward Navigation:** Move forward through browsing history.
- **New Tab:** Create a new browser tab.
- **Switch Tab:** Switch between existing tabs using their IDs.
- **Close Tab:** Close the currently active tab.
- **Restore Tab:** Restore the most recently closed tab.
- **Tab Information:** Display the total number of open tabs, active tab ID, and IDs of all open tabs.

## Technologies Used

- Language: C++
- Object-Oriented Programming (OOP)
- Standard Template Library (STL)

## Data Structures Used

| Data Structure | Purpose |
|---|---|
| `unordered_map` | Stores browser tabs using unique tab IDs |
| `vector` | Maintains browsing history for each tab |
| `stack` | Stores recently closed tabs |
| `class` | Represents individual tab state |

## Project Structure

```text
Multi-Tab-Browser-History/
│
├── main.cpp
└── README.md
```

## Supported Commands

| Command | Description |
|---|---|
| `VISIT URL` | Visit a new webpage |
| `BACK K` | Move backward K pages |
| `FORWARD K` | Move forward K pages |
| `NEW` | Create a new tab |
| `SWITCH ID` | Switch to a specific tab |
| `CLOSE` | Close the active tab |
| `RESTORE` | Restore the last closed tab |

## How to Run

### 1. Clone the repository

```bash
git clone <your-repository-url>
```

### 2. Navigate to the project directory

```bash
cd Multi-Tab-Browser-History
```

### 3. Compile the code

```bash
g++ -std=c++17 main.cpp -o browser
```

### 4. Run the application

```bash
./browser
```

On Windows:

```bash
browser.exe
```

## Concepts Learned

- Object-Oriented Programming in C++
- STL containers and their applications
- Managing multiple states using unique IDs
- Stack-based restoration
- Browser navigation and history management
- Command-based application design


C++ | Data Structures & Algorithms | Object-Oriented Programming

---

*This project is a console-based simulation of browser tab and history management. It does not perform actual web browsing.*
