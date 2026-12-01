#include "Sales.h"
#include "Sorting.h"
#include "quickSort.h"
#include "dataLoader.h"
#include "menu.h"


#include <algorithm>
#include <iostream>
#include <vector>

int main() {
  std::vector<Sale> sales;

  // Call loadData function to load values from csv file into sales vector
  if (!loadData("../../../resources/Online_Retail.csv", sales)) {
      return 1;
  }

  // Call menu function to get user input, sort and display the sales vector
  menu(sales);
  
  return 0;
}
