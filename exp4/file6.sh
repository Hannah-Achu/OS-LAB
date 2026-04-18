echo "Enter a number:"
read a
declare -i n=1


while [ $a -gt 0 ];
do 
n=$((n*a))
a=$((a-1))
done
echo "the factorial:" $n
