/*
 * Name: Cecilia Calice
 * Course: CST 113
 * Lab: Lab 3
 * Description: Performs basic arithmetic and writes
 *              the results to a file.
 */

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    int num1, num2;
    double real1, real2;
    string words;

    int sum, difference, product, quotient, modulus;
    double realSum, realDifference, realProduct, realQuotient;
    int length;

    ofstream outFile;
    outFile.open("results.txt", ios::app);

    cout << "Welcome to Lab 3!" << endl;
    cout << "Enter two integers, two real numbers, and a string." << endl;

    outFile << "Welcome to Lab 3!" << endl;
    outFile << "Enter two integers, two real numbers, and a string." << endl;

    cout << "Enter integer 1: ";
    cin >> num1;
    outFile << "Enter integer 1: " << num1 << endl;

    cout << "Enter integer 2: ";
    cin >> num2;
    outFile << "Enter integer 2: " << num2 << endl;

    cout << "Enter real number 1: ";
    cin >> real1;
    outFile << "Enter real number 1: " << real1 << endl;

    cout << "Enter real number 2: ";
    cin >> real2;
    outFile << "Enter real number 2: " << real2 << endl;

    cin.ignore();

    cout << "Enter a string: ";
    getline(cin, words);
    outFile << "Enter a string: " << words << endl;

    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;
    quotient = num1 / num2;
    modulus = num1 % num2;

    realSum = real1 + real2;
    realDifference = real1 - real2;
    realProduct = real1 * real2;
    realQuotient = real1 / real2;

    length = words.length();

    cout << endl;
    cout << num1 << " + " << num2 << " = " << sum << endl;
    cout << num1 << " - " << num2 << " = " << difference << endl;
    cout << num1 << " * " << num2 << " = " << product << endl;
    cout << num1 << " / " << num2 << " = " << quotient << endl;
    cout << num1 << " % " << num2 << " = " << modulus << endl;

    cout << endl;
    cout << real1 << " + " << real2 << " = " << realSum << endl;
    cout << real1 << " - " << real2 << " = " << realDifference << endl;
    cout << real1 << " * " << real2 << " = " << realProduct << endl;
    cout << real1 << " / " << real2 << " = " << realQuotient << endl;

    cout << endl;
    cout << "\"" << words << "\" has " << length
         << " characters." << endl;

    outFile << endl;
    outFile << num1 << " + " << num2 << " = " << sum << endl;
    outFile << num1 << " - " << num2 << " = " << difference << endl;
    outFile << num1 << " * " << num2 << " = " << product << endl;
    outFile << num1 << " / " << num2 << " = " << quotient << endl;
    outFile << num1 << " % " << num2 << " = " << modulus << endl;

    outFile << endl;
    outFile << real1 << " + " << real2 << " = " << realSum << endl;
    outFile << real1 << " - " << real2 << " = " << realDifference << endl;
    outFile << real1 << " * " << real2 << " = " << realProduct << endl;
    outFile << real1 << " / " << real2 << " = " << realQuotient << endl;

    outFile << endl;
    outFile << "\"" << words << "\" has " << length
            << " characters." << endl;

    outFile << endl;

    outFile.close();

    return 0;
}
