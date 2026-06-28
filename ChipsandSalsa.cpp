/*

Program Name: Chips and Salsa
Purpose: This is a program to keep track of sales for five different types of salsa
Author: Maximiliano Davila del Valle
Date Last Modified: 6/27/2026

Instructions:

2) Chips and Salsa: Write a program that lets a maker of chips and salsa 
keep track of sales for five different types of salsa: mild, medium, 
sweet, hot, and zesty. The program should use two parallel 5-element 
arrays: an array of strings that holds the five salsa names and an array 
of integers that holds the number of jars sold during the past month for 
each salsa type. The salsa names should be stored using an initialization 
list at the time the name array is created. The program should prompt the 
user to enter the number of jars sold for each type. Once this sales data 
has been entered, the program should produce a report that displays sales 
for each salsa type, total sales, and the names of the highest selling and 
lowest selling products. Input Validation: Do not accept negative values 
for number of jars sold. 

*/

#include <iostream> // include this certain library to make the code work fuctionally
using namespace std; // namespace to make sure that code can run fully

int main()
{
    // Declaring variables
    string salsaNames[5] = {"mild", "medium", "sweet", "hot", "zesty"}; // Initialize the salsaNames array

    int salsaSales[5] = {0, 0, 0, 0, 0}; // Initialize the salsaSales array

    int totalSales = 0; // Initialize totalSales

    int highestSales = 0; // Initialize highestSales and lowestSales

    int lowestSales = 0; // Initialize highestSales and lowestSales

    int highestIndex = 0; // Initialize highestIndex and lowestIndex

    int lowestIndex = 0; // Initialize highestIndex and lowestIndex

    // User input
    for (int i = 0; i < 5; i++) // Loop
    {
        cout << "\nEnter the number of jars sold for " << salsaNames[i] << ": "; // Prompt
        cin >> salsaSales[i]; // Input
        while (salsaSales[i] < 0) // Input validation
        {
            cout << "\nInvalid input. Please enter a non-negative value: "; // Input validation
            cin >> salsaSales[i]; // Input validation
        }
        totalSales += salsaSales[i]; // Add the sales to the total
        if (salsaSales[i] > highestSales) // If highestSales is not initialized
        {
            highestSales = salsaSales[i];
            highestIndex = i; // Initialize highestIndex to the index of the first value
        }
        if (salsaSales[i] < lowestSales || lowestSales == 0) // If lowestSales is not initialized
        {
            lowestSales = salsaSales[i]; // Initialize lowestSales to the first value
            lowestIndex = i; // Initialize lowestIndex to the index of the first value
        }
    }

    // Output
    cout << "\nSales Report:\n"; // Print the sales report
    for (int i = 0; i < 5; i++)
    {
        cout << salsaNames[i] << ": " << salsaSales[i] << " jars\n"; // Print the names of the salsas
    }
    cout << "\nTotal Sales: " << totalSales << " jars\n"; // Print the total sales

    cout << "\nHighest Selling Salsa: " << salsaNames[highestIndex] << " (" << highestSales << " jars)\n"; // Print the names of the highest and lowest selling salsas
    
    cout << "\nLowest Selling Salsa: " << salsaNames[lowestIndex] << " (" << lowestSales << " jars)\n"; // Print the names of the highest and lowest selling salsas

    return 0; 

} // end of main
