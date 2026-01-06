//==========================================================
//
// Title: Queued Quills - Main
// Author: Ash Vankayala
// Date: 11/15/2025
// Description:
// This C++ console application compares the performance 
// of a vector and a linked list.  This application requires
// three files:
//   - This file
//   - QueuedQuills-Customer-Header.h
//   - QueuedQuills-Customer-Implementation.cpp
//
// UPDATES (11/15/2025):
//   - Finished addNodes() by adding the vector push_back calls and the
//     linked list adds using new nodes and updating head/tail.
//   - Finished deleteNodes() by removing from the front of the vector
//     and deleting the front node in the linked list.
//   - Finished clearLists() by clearing the vector and deleting every
//     node in the linked list.
//
//==========================================================
#include <cstdlib>  // For several general-purpose functions
#include <fstream>  // For file handling
#include <iomanip>  // For formatted output
#include <iostream>  // For cin, cout, and system
#include <string>  // For string data type
#include <vector>  // For vectors
#include <chrono>  // For timing
#include "QueuedQuills-Customer-Header.h"
#include "QueuedQuills-Customer-Implementation.cpp"
using namespace std;  // So "cout" may be abbreviated to "cout"

//----------------------------------------------------------
// addNodes
//----------------------------------------------------------
void addNodes(vector<Customer> &customers, Customer *&head, Customer *&tail)
{

  // Declare variables
  int adds;
  Customer* ptr;
  chrono::time_point<chrono::high_resolution_clock> start;
  chrono::time_point<chrono::high_resolution_clock> end;
  chrono::milliseconds duration;

  // Prompt for and get number of adds
  cout << "\nEnter the number of nodes to add: ";
  cin >> adds;

  // Loop to add vector nodes
  start = chrono::high_resolution_clock::now();
  for (int i = 0; i < adds; i++)
  {
    customers.push_back(Customer(7, 450.0)); // Example values
  }
  end = chrono::high_resolution_clock::now();
  duration = chrono::duration_cast<chrono::milliseconds>(end - start);
  cout << "Vector adds took " << duration.count() << " milliseconds." << endl;

  // Loop to add linked list nodes
  start = chrono::high_resolution_clock::now();
  for (int i = 0; i < adds; i++)
  {
    ptr = new Customer(7, 450.0); // Example values

    if (head == nullptr) { // List is empty
      head = ptr; // Set head to new node
      tail = ptr; // Set tail to new node
    }

    else { // List not empty
      tail -> setNext(ptr); // Link new node at end
      tail = ptr; // Update tail to new node
    }
  }
  end = chrono::high_resolution_clock::now(); // End timing
  duration = chrono::duration_cast<chrono::milliseconds>(end - start); // Calculate duration
  cout << "Linked list adds took " << duration.count() << " milliseconds." << endl; // Output duration

}

//----------------------------------------------------------
// clearLists
//----------------------------------------------------------
void clearLists(vector<Customer>& customers, Customer*& head, Customer*& tail)
{

  // Declare variables
  Customer* ptr;

  customers.clear(); // Clear vector

  while(head != nullptr) // Clear linked list
  {
    ptr = head; // Set ptr to head
    head = head->getNext(); // Move head to next node
    delete ptr; // Delete old head node
  }
  tail = nullptr; // Set tail to nullptr

  // Print clear message
  cout << "\nLists cleared." << endl;

}
//----------------------------------------------------------
// deleteNodes
//----------------------------------------------------------
void deleteNodes(vector<Customer>& customers, Customer*& head, Customer*& tail)
{

  // Declare variables
  int deletes;
  Customer* ptr;
  Customer c;
  chrono::time_point<chrono::high_resolution_clock> start;
  chrono::time_point<chrono::high_resolution_clock> end;
  chrono::milliseconds duration;

  // Prompt for and get number of deletes
  cout << "\nEnter the number of nodes to delete (<=" << customers.size() << "): ";
  cin >> deletes;

  // Loop to delete vector nodes
  start = chrono::high_resolution_clock::now();
  for (int i = 0; i < deletes; i++)
  {
    if (!customers.empty()) { // Check if vector is not empty
      customers.erase(customers.begin()); // Remove first element
    }
  }
  end = chrono::high_resolution_clock::now();
  duration = chrono::duration_cast<chrono::milliseconds>(end - start);
  cout << "Vector deletes took " << duration.count() << " milliseconds." << endl;

  // Loop to delete linked list nodes
  start = chrono::high_resolution_clock::now();
  for (int i = 0; i < deletes; i++)
  {
    if (head != nullptr) { // Check if list is not empty
      ptr = head; // Set ptr to head
      head = head -> getNext(); // Move head to next node
      delete ptr; // Delete old head node

      if (head == nullptr) { // If list is now empty
        tail = nullptr; // Set tail to nullptr
      }
    }
  }
  end = chrono::high_resolution_clock::now();
  duration = chrono::duration_cast<chrono::milliseconds>(end - start);
  cout << "Linked list deletes took " << duration.count() << " milliseconds." << endl;

}

//----------------------------------------------------------
// menuOption
//----------------------------------------------------------
int menuOption()
{

  // Declare variables
  int option;

  // Show menu
  cout << "\nQueued Quills Menu" << endl;
  cout << "1 - Add nodes" << endl;
  cout << "2 - Delete nodes" << endl;
  cout << "3 - Clear lists" << endl;
  cout << "0 - Exit" << endl;
  cout << "Enter an option: ";
  cin >> option;
  return option;

}

//----------------------------------------------------------
// static field initializations
//----------------------------------------------------------
int Customer::autoCID = 400;

//----------------------------------------------------------
// main
//----------------------------------------------------------
int main()
{
  
  // Declare variables
  Customer* head = nullptr;
  Customer* tail = nullptr;
  vector<Customer> customers;
  int option;

  // Show application header
  cout << "Welcome to Queued Quills" << endl;
  cout << "------------------------" << endl;

  // Loop to process menu options
  option = menuOption();
  while (option != 0)
  {

    // Test which option selected
    switch (option)
    {

      case 1:
        addNodes(customers, head, tail);
        break;

      case 2:
        deleteNodes(customers, head, tail);
        break;

      case 3:
        clearLists(customers, head, tail);
        break;

      default:
        cout << "Error: unknown option of " << option
          << "." << endl;

    }

    // Get next option
    option = menuOption();

  }

  // Show application close
  cout << "\nEnd of Queued Quills" << endl;

}
