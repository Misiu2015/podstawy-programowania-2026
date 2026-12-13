//https://www.codewars.com/kata/576bb71bbbcf0951d5000044
#include <vector>
std::vector<int> countPositivesSumNegatives(std::vector<int> input)
{
  if (input.empty()){
    return {};
  }
  int dodatnie = 0; 
  int ujemne = 0; 
  for (int liczba : input){
    if (liczba > 0){
      dodatnie++; 
    }
    if (liczba < 0 ){
      ujemne += liczba; 
    }
  }
  return {dodatnie, ujemne};
}
