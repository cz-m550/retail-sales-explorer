#include "menu.h"
#include "Sorting.h"
#include "quickSort.h"
#include <chrono>
#include <iostream>
#include <string>

using namespace std::chrono;

void compareSorts(std::vector<Sale>& v1, std::vector<Sale>& v2, SortBy field) {
  // Measure quicksort duration
  auto beg = high_resolution_clock::now();
  quickSort(v1, field);
  auto end = high_resolution_clock::now();
  auto quickDuration = duration_cast<milliseconds>(end - beg);
  std::cout << "Quicksort duration: " 
    << quickDuration.count() 
    << " milliseconds." << endl;

  // Measure merge sort duration
  beg = high_resolution_clock::now();
  mergeSort(v2, field);
  end = high_resolution_clock::now();
  auto mergeDuration = duration_cast<milliseconds>(end - beg);
  std::cout << "Merge sort duration: " 
    << mergeDuration.count() 
    << " milliseconds." << endl;
}

// Menu acts on sales vector, sorts it based on user input
void menu(std::vector<Sale>& sales) {
  // Make copy of sales to test merge sort on
  std::vector<Sale> salesCopy = sales;
  // Get valid user input
  bool valid = false;
  std::string answer;
  std::cout << "Sort by quantity or by total line value?" << endl;
  while (!valid) {
    std::getline(std::cin, answer);
    if (answer == "0" || answer == "quantity") {
        // Compare sorting algorithms
        compareSorts(sales, salesCopy, Quantity);
        valid = true;
    }
    else if (answer == "1" || answer == "total line value") {
        compareSorts(sales, salesCopy, LineValue);
        valid = true;
    }
    else {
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
