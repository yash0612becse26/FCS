#!/bin/bash
# Practical 7: version control with Git
git --version
git config --global user.name "Yash Sharma"
git config --global user.email "you@example.com"
git config --global init.defaultBranch main
git config --list | grep -E "user|defaultbranch"
mkdir ~/git_demo && cd ~/git_demo && git init
echo "# Git Fundamentals Demo" > README.md
echo "console.log('Hello Git');" > app.js
git status -s
git add .
git commit -m "Initial commit: Add README.md and app.js"
echo "This lab covers basic Git operations." >> README.md
git diff
git commit -am "docs: Update README with lab summary"
git log --oneline
