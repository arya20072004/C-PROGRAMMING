#!/bin/bash

read -p "Enter a number: " num

for(( i=2; i<num; i++))
do
	if(( num % i == 0)); then
		echo "Not a prime number"
		exit 0
	else
		echo "Its a prime number"
		exit 0
	fi
done