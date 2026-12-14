/*
 * Name: Cecilia Calice
 * Course: CST 113
 * Lab: Lab 3 - Part 2
 * Description: Asks for the guide's name
 *              and the user's name.
 */

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string guideName;
    string userName;

    cout << "Welcome to Adventure Land. I am your guide..." << endl;
    cout << "Oh dear, I've forgotten my name." << endl;
    cout << "What's my name?: ";
    getline(cin, guideName);

    cout << "Fantastic, I know my name now! It is "
         << guideName << "!" << endl;

    cout << "But I'm being rude! What is your name?: ";
    getline(cin, userName);

    cout << "So your name is " << userName
         << ". What a splendid name!" << endl;

    return 0;
}