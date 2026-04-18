num=-1
while [ $num -ne 0 ]; do
 echo "Enter a number:"
 read num
 if [ $num -ne 0 ]; then
  echo "You entered $num"
 fi
done
echo "Program terminated"
