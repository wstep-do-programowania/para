#include "pair.hpp"
#include <cassert>
#include <iostream>
#include <string>

int main() {
  Pair<int, int> temp1(1, 2);
  Pair<int, std::string> temp2{13, "drzewo"};
  Pair<double, int> temp3;
  Pair<int, std::string> temp4;

  temp4.setFirst(13);
  temp4.setSecond("drzewo");
  assert(temp2 == temp4);
  temp4.setSecond("krowa");
  assert(!(temp2 == temp4));
  assert(temp2.getSecond() == "drzewo");
  assert(temp2.getFirst() == 13);

  std::cout << "Gratulacje! Zadanie wykonane!\n";
}