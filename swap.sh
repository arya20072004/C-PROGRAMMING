#!/bin/bash

echo "Enter two numbers:"
read a
read b

echo "Original values: a=$a, b=$b"

a=$((a + b))
b=$((a - b))
a=$((a - b))

echo "Swapped values: a=$a, b=$b"
