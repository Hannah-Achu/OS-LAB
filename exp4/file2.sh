echo "Enter a number:"
read a
if [ $((a%2)) -eq 0 ];then
 echo "the no is even"
else
 echo "the no is odd"
fi
