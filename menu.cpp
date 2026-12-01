#include "menu.h"
#include "Sorting.h"
#include "quickSort.h"
#include <chrono>
#include <iostream>
#include <string>

void compareSorts(std::vector<Sale>& v1, std::vector<Sale>& v2, int n) {
  // Measure quicksort duration
  auto beg = high_resolution_clock::now();
  quicksort(v1, n);
  auto end = high_resolution_clock::now();
  auto quickDuration = duration_cast<milliseconds>(end - beg);
  std::cout << "Quicksort duration: " 
    << quickDuration.count() 
    << " milliseconds." << endl;

  // Measure merge sort duration
  beg = high_resolution_clock::now();
  mergesort(v2, n);
  end = high_resolution_clock::now();
  auto mergeDuration = duration_cast<milliseconds>(end - beg);
  std::cout << "Merge sort duration: " 
    << mergeDuration.count() 
    << " milliseconds." << endl;
}

// Menu acts on sales vector, sorts it based on user input
void menu(std::vector<Sale>& sales) {
  // Make copy of sales to test merge sort on
  std::vector<Sale> = salesCopy;
  // Get valid user input
  bool valid = false;
  std::string answer;
  std::cout << "Sort by quantity or by total line value?" << endl;
  while (!valid) {
    std::getline(std::cin, answer);
    switch (answer) {
      case 0:
      case "quantity":
        // Compare sorting algorithms
        compareSorts(sales, salesCopy, 0);
        valid = true;
        break;
      case 1:
      case "total line value":
        compareSorts(sales, salesCopy, 1);
        valid = true;
        break;
      default:
        std::cout << "Invalid input, please select quantity or total line value." << endl;
    }
  }
  unsigned int numDisplayed;
  std::cout << "Select number of results you wish to view." << endl;
  std::cin >> numDisplayed;
  while (numDisplayed > sales.size()) {
    std::cout << "Invalid input, please select a nonnegative integer less than or equal to the size of the sales vector." << endl;
    std::cin >> numDisplayed;
  }
  
  for (unsigned int i = 0; i < numDisplayed; i++) {
    std::cout << sales.at(i).description
      << " | qty: " << sales.at(i).quantity 
      << " | unit: " << sales.at(i).unitPrice
      << " | total: " << sales.at(i).lineValue << endl;
  }
}
