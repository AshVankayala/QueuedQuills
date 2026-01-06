//==========================================================
//
// Author: Ash Vankayala
// Date: 11/15/2025
// Title: Queued Quills - Customer - Implementation
// Description:
// This C++ implementation defines the functions for 
// prototypes in QueuedQuills-Customer-Header.h.
//
//==========================================================
#include <cstdlib>  // For several general-purpose functions
#include <fstream>  // For file handling
#include <iomanip>  // For formatted output
#include <iostream>  // For cin, cout, and system
#include <string>  // For string data type
#include <vector>  // For vectors
#include "QueuedQuills-Customer-Header.h"
using namespace std;  // So "std::cout" may be abbreviated to "cout", for example.

//----------------------------------------------------------
// Function implementations
//----------------------------------------------------------

//----------------------------------------------------------
// Constructors and destructor
//----------------------------------------------------------

// Zero-parameter constructor
Customer::Customer()
{
  setCID();
  items = -20;
  itemsCost = -20;
}

// Two-parameter constructor
Customer::Customer(int items, double itemCost)
{
  setCID();
  this->items = items;
  this->itemsCost = itemCost;
}

// Destructor
Customer::~Customer()
{ 
  //cout << "\nCustomer destructor called for object " 
  //  << CID << "'." << endl;
}

//--------------------------------------------------------
// Getters
//--------------------------------------------------------

// getCID
int Customer::getCID() const
{
  return CID;
}

// getItems
int Customer::getItems() const
{
  return items;
}

// getItemsCost
double Customer::getItemsCost() const
{
  return itemsCost;
}

// getNext
Customer* Customer::getNext() const
{
  return next;
}

//--------------------------------------------------------
// Setters
//--------------------------------------------------------

// setCID
void Customer::setCID()
{
  autoCID = autoCID + 1;
  CID = autoCID;
}

// setItems
void Customer::setItems(int items)
{
  if (items < 1 || items > 200)
    cout 
      << "Error: number of items must be between 1 and 200." 
      << endl;
  else
    this->items = items;
}

// setItemCost
void Customer::setItemsCost(double itemsCost)
{
  if (itemsCost < 100 || itemsCost > 1000)
    cout 
      << "Error: itemsCost must be between $100 and $1000."
      << endl;
  else
    this->itemsCost = itemsCost;
}

// setNext
void Customer::setNext(Customer *next)
{
  this->next = next;
}
