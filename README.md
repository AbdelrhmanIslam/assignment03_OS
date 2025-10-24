# Lab Assignment – Backup Script & Mini Shell

**Author:** Abdelrhman Islam
**Student ID:** 2305152
**Operating System:** Kali Linux

## Part 1 — Backup Script

This part contains a Bash script (`backup.sh`) that automatically creates and maintains backups for a specified directory. It can be configured to run periodically, keep a limited number of backups, and remove older ones automatically.

### Features

* Accepts four parameters:

  1. Source directory (the folder to back up)
  2. Destination directory (where backups are stored)
  3. Time interval in minutes (how often to create a backup)
  4. Backup count (how many backups to keep)
* Automatically performs backups every N minutes.
* Deletes older backups when the limit is reached.

### Example Usage

To run the backup process interactively using the Makefile:

```bash
make run
```

Then the program will ask you for:

```
Enter source directory: /home/user/Documents
Enter destination directory: /home/user/Backups
Enter time interval (in minutes): 5
Enter number of backups to keep: 3
```

If you want to create only one backup (without repeating), simply enter `0` as the interval.

### Files

* `backup.sh` → The backup script
* `Makefile` → Used to execute the script with configurable parameters

### Screenshot Placeholders

📸 Screenshot 1:

<img src='./img/01.PNG'>

📸 Screenshot 2:

<img src='./img/04.PNG'>

---

## Part 2 — Mini Shell (C Program)

This C program simulates a very small Unix shell. It reads commands from the user, executes them using `fork()` and `execvp()`, and waits for completion before prompting again.

### Features

* Displays a prompt: `mysh>`
* Reads and executes user commands
* Uses `fork()` to create a child process
* Uses `execvp()` to execute commands
* Waits for each command to finish before continuing
* Exits when the user types `exit`
* Bonus: Implements a built-in `cd` command to change directories

### Example Usage

Compile the program:

```bash
gcc minishell.c -o mysh
```

Run it:

```bash
./mysh
```

Example interaction:

```
mysh> ls
backup.sh  Makefile  minishell.c
mysh> cd /home/user
mysh> pwd
/home/user
mysh> exit
```

### Files

* `minishell.c` → Source code for the mini shell

### Screenshot Placeholders

📸 Screenshot 1: 

<img src='./img/02.PNG'>

📸 Screenshot 2:

<img src='./img/03.PNG'>

---

## How to Run Everything on Ubuntu

1. Make sure Bash and GCC are installed:

```bash
sudo apt update
sudo apt install bash gcc make
```

2. Run the backup script:

```bash
make run
```

3. Compile and run the mini shell:

```bash
gcc minishell.c -o mysh
./mysh
```

---

## Summary

This lab demonstrates automation with Bash scripting and basic process control with C.

* Part 1 shows periodic backups and file rotation.
* Part 2 shows process creation, command execution, and a custom built-in command (`cd`).
