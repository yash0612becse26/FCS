# FCS

Practical files for Fundamentals of Computer Science (26CSE0107), 1st semester, B.E. CSE, Chitkara University.

Each `Practical_N` folder contains the code or shell script for that practical and a `practicalN.txt` file with the aim, a short description and the output.

## Practicals

1. Installation of Linux, GCC compiler basics and makefile
2. Basic Linux commands: navigation, file manipulation, viewing
3. Directory-oriented commands: cd, pwd, mkdir, rmdir
4. Basic and user status commands
5. Process creation and management: fork(), exec(), wait()
6. Linux memory management: free, vmstat, malloc, sbrk
7. Version control with Git: init, add, commit, log
8. Basic Linux command-line operations
9. GitHub repository: push, clone, pull
10. Cloud service models: IaaS, PaaS and SaaS
11. Cloud-based virtual machine (Ubuntu on Google Compute Engine)
12. Virtualization: Ubuntu VM on Oracle VirtualBox
13. System performance monitoring: top, htop, vmstat, iostat, free

## How to run

Ubuntu/Linux with `gcc`, `make` and `git` is needed (`sudo apt install build-essential git`).

C programs:

```
gcc -Wall fork_demo.c -o fork_demo
./fork_demo
```

Practical 1 (makefile):

```
make
./test.exe
make clean
```

Shell scripts:

```
bash practical2.sh
```

Practical 9 needs `GH_USER=<your github username>` set before the push and clone steps. Practicals 10 to 12 are done on Google Cloud and VirtualBox; their folders hold the commands run on the virtual machine.

Yash Sharma
