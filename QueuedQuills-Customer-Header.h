//==========================================================
//
// Author: Ash Vankayala
// Date: 11/15/2025
// Title: Queued Quills - Customer - Header
// Description:
// This C++ header defines the function prototypes 
// implemented in file 
// QueuedQuills-Customer-Implementation.cpp.
//
//==========================================================
#ifndef CustomerFlag
#define CustomerFlag
#include <cstdlib>  // For several general-purpose functions
#include <fstream>  // For file handling
#include <iomanip>  // For formatted output
#include <iostream>  // For cin, cout, and system
#include <string>  // For string data type
#include <vector>  // For vectors
using namespace std;  // So "std::cout" may be abbreviated to "cout", for example.

//----------------------------------------------------------
// Customer class
//----------------------------------------------------------
class Customer
{

  //--------------------------------------------------------
  // Private members
  //--------------------------------------------------------
  private:

    //------------------------------------------------------
    // Fields
    //------------------------------------------------------
    int CID;  // Unique ID assigned to each car
    int items = -10;  // In-line initialization
    double itemsCost = -10;  // In-line initialization
    Customer *next = nullptr;  // In-line initialization
    static int autoCID;  // Basis of CID

    //------------------------------------------------------
    // Prototypes
    //------------------------------------------------------
    void setCID();  // Private so CID is uniquely assigned

  //--------------------------------------------------------
  // Public members
  //--------------------------------------------------------
  public:

    //------------------------------------------------------
    // Constructor and destructor prototypes
    //------------------------------------------------------

    Customer();
    Customer(int items, double itemCost);
    ~Customer();

    //------------------------------------------------------
    // Getter prototypes
    //------------------------------------------------------
    int getCID() const;
    int getItems() const;
    double getItemsCost() const;
    Customer *getNext() const;

    //------------------------------------------------------
    // Setter prototypes
    //------------------------------------------------------
    void setItems(int items);
    void setItemsCost(double itemsCost);
    void setNext(Customer *next);

};

#endif
