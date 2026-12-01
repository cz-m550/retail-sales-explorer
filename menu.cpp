#include "menu.h"
#include "Sales.h"
#include "Sorting.h"
#include "quickSort.h"
#include <iostream>

// Menu acts on sales vector, sorts it based on user input
void menu(std::vector<Sale>& sales) {
  // Get valid user input
  bool valid = false;
  std::string answer;
  std::cout << "Sort by quantity or by total line value?" << endl;
  while (!valid) {
    std::cin >> answer;
    switch (answer) {
      case 0:
      case "quantity":
        quicksort(sales, 0);
        valid = true;
        break;
      case 1:
      case "total line value":
        quicksort(sales, 1);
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
