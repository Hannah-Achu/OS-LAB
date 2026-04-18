echo "Enter a number:"
read a
declare -i n=0
while [ $a -gt 0  ];
do 
  n=$((a+n))
  a=$((a-1))
done
echo "the sum of n numbers:" $n
