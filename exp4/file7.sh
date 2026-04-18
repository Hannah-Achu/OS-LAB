echo "Enter a number:"
read n
flag=0
if [ $n -lt 2 ]; then
 flag=1
else
 for ((i=2;i*i<=n;i++)); do
  if [ $((n%i)) -eq 0 ];then
   flag=1
   break
  fi
 done
fi
if [ $flag -eq 0 ]; then
echo "$n is a prime number"
else
echo "$n is a not prime number"
fi


