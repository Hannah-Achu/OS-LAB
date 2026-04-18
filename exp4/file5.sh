echo "Enter a number:"
read a b
declare -i temp=$a
a=$b
b=$temp
echo "after swapping" $a $b
