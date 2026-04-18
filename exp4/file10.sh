echo "enter a no"
read m
temp=$m
rev=0
while [ $m -gt 0 ]; 
do
 rem=$((m%10))
 rev=$((rev*10+rem))
 m=$((m/10))
done
if [ $temp -eq $rev ]; 
then
 echo "Palindrome"
else 
 echo "Not a palindrome"
fi
