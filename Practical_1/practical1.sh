#!/bin/bash
# Practical 1: (a) Linux installation details, (b) GCC basics, (c) time stamping and makefile
echo "== 1(a) Linux installation / configuration =="
lsb_release -a 2>/dev/null || head -4 /etc/os-release
uname -a
hostnamectl 2>/dev/null | head -8
whoami; date

echo "== 1(b) GCC compilation and execution =="
gcc --version | head -1
cat -n hello.c
gcc -Wall -c hello.c        # compile to object file hello.o
gcc hello.o -o hello        # link
./hello
ls -l hello.c hello.o hello

echo "== 1(c) Time stamping and makefile =="
touch File2.txt
stat File2.txt | tail -5
touch -m -t 202210181920.10 File2.txt     # set modify time manually
stat File2.txt | tail -5
cat makefile
make
./test.exe
touch mul.c && make         # only mul.o is rebuilt
make clean
