//https://www.codewars.com/kata/5b190aa7803388ec97000054/train/cpp

#include <vector>

int tram(int stops, const std::vector<int>& a, const std::vector<int>& b) {
  int passengers = 0, maxValue = 0;
  for (int i = 0; i < stops; i++) {
    passengers += b[i] - a[i];
    if (passengers > maxValue) {
      maxValue = passengers;
    }
  }
  return maxValue;
}
