echo "Enter a string:"
read str
echo "Enter the substring:"
read sub
pos=$(expr index "$str" "$sub")
if [ $pos -gt 0 ]; then
  echo "Substring found at position: $pos"
else
 echo "Substring not found"
fi
    
