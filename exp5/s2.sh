echo "enter a word:"
read m
rev_str=$(echo "$m"|rev)
if [ "$m" == "$rev_str" ]; 
then
 echo "Palindrome"
else 
 echo "Not a palindrome"
 fi
