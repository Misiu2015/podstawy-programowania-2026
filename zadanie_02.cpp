//https://www.codewars.com/kata/5715eaedb436cf5606000381
#include <vector>

int positive_sum(const std::vector<int>& vec) {
  int sum = 0; 
   for (int num : vec){
    if (num > 0){
      sum = sum + num; 
    }
   }
  return sum;
}
