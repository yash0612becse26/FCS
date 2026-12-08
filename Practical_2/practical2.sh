#!/bin/bash
# Practical 2: basic commands - navigation, file manipulation, viewing
pwd
mkdir -p ~/linux_lab/docs
cd ~/linux_lab
echo "Line 1: Linux system administration" > sample.txt
echo "Line 2: Command line interface basics" >> sample.txt
ls -la
cp -v sample.txt docs/sample_backup.txt
mv -v sample.txt primary.txt
cat -n primary.txt
head -n 3 /etc/passwd        # (less /etc/passwd opens a pager)
whereis ls
whatis cat
whatis less
cd ~
rm -rv ~/linux_lab
