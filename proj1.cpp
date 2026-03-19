/*
    Name : Tawfiqur Rahman
    Class : CIS 260 ME1
    Date : 02/11/2026
    proj name : Project 1
    Description : This project demonstrates the use of recursion in C++.
                  It reads a list of integers from a file into an array,
                  calculates the total sum of the integers using a recursive function,
                  and counts the occurrences of a specific integer in the array
                  using another recursive function.
*/
#include <iostream>
#include <fstream>

using namespace std; // Use the standard namespace

const int Size = 10;                                     // Size of the array
void setlist(int[], int Size);                           // Function to read data from file into array
int total(const int[], int counter);                     // Recursive function to calculate total sum
int numberoccured(const int[], int number, int counter); // Recursive function to count occurrences of a number

int main()
{

    int number;          // Variable to hold the number to search for
    int list[Size];      // Array to hold the integers
    setlist(list, Size); // Call function to read data from file into array

    cout << "The sum of the numbers in the array is  " << total(list, 0) << endl;                    // Call recursive function to calculate total sum and display it
    cout << "What number ? ";                                                                        // Prompt user for a number
    cin >> number;                                                                                   // Read the number from user
    cout << "The number " << number << " appears " << numberoccured(list, number, 0) << " times.\n"; // Call recursive function to count occurrences and display it

    return 0;
}

void setlist(int list[], int Size)
{
    ifstream infile;             // Input file stream
    infile.open("datafile.txt"); // Open the file

    for (int i = 0; i < Size; i++) // Loop to read data into array
    {
        infile >> list[i]; // Read each integer from file into array
    }
    infile.close(); // Close the file
}

int total(const int list[], int counter)
{ // Recursive function to calculate total sum
    if (counter == Size)
        return 0; // Base case: if counter reaches size, return 0

    return list[counter] + total(list, counter + 1); // Recursive case: add current element to sum of the rest
}

int numberoccured(const int list[], int number, int counter)
{                        // Recursive function to count occurrences of a number
    if (counter == Size) // Base case: if counter reaches size
        return 0;

    return (list[counter] == number) + numberoccured(list, number, counter + 1); // Recursive case: add 1 if current element matches the number, plus count of the rest
}
