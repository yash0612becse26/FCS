#!/bin/bash
# Practical 13: system performance monitoring
free -h
top -bn1 | head -15
vmstat 1 5
iostat 2>/dev/null | head -12 || echo "iostat not installed (sudo apt install sysstat)"
ps aux --sort=-%cpu | head -6
# htop is interactive: sudo apt install htop ; htop   (F10 or q to quit)
