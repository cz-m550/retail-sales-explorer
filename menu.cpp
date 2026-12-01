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
        cout << "Invalid input, please select quantity or total line value." << endl;
    }
  }
}
