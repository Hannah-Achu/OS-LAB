echo "Enter the string:"
read str1
echo "Enter the string to be replaced:"
read str2
echo "Enter the new one:"
read str3
temp=${str1/$str2/$str3}
echo "the new string is $temp"
