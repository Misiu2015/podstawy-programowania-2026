//https://www.codewars.com/kata/5583090cbe83f4fd8c000051
std::vector<int> digitize(unsigned long n) 
{        
  if (n == 0){
    return {0}; 
  }
  
  std::vector <int> numbers; 
  
  while (n > 0){
    numbers.push_back (n % 10);
    n /= 10;
  }
    return numbers;
}
