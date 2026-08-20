#!/bin/bash
echo "Enter a string:"
read value

reverse=$(echo "$value" | rev)

if [ "$value" = "$reverse" ]; then
    echo "$value is a palindrome"
else
    echo "$value is not a palindrome"
fi
