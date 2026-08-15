#!/bin/bash
# attendance.sh - Quick commit and push for Core-C-Daily

if [[ -z $(git status -s) ]]; then
  echo "No new C solutions to commit."
  exit 0
fi

DATE=$(date +'%Y-%m-%d')
read -p "Enter core C topics covered today (e.g., bitwise, pointers): " TOPICS

git add .
git commit -m "feat(daily): Day log $DATE - $TOPICS"
git pull origin main --rebase  # Added this to auto-sync before pushing
git push origin main
echo "Attendance logged and pushed for $DATE."
echo "Great job... keep going!!"
