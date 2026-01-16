//****************************************************************************
// Progrmammer: Jack Carter
// Program: 2
// Date: August 20th 2023
// Purpose: This program allows a user to play the pick 3 lottery game
// The player picks 3 numbers which are matched against 10 winning numbers
// Winning numbers are computer generated. All numbers are in the range 1-15
//****************************************************************************
#include <iostream>
#include <vector>
#include <cstdlib>

using namespace std;
//---------------------------------------------------------------------------
void GetUserPicks(int& pick1, int& pick2, int& pick3)
{
    // Outputs the heading PICK 3 LOTTO
    // Then, inputs three numbers into pick1, pick2, pick3 (uses prompts).
    
    cout << "  PICK 3 LOTTO" << endl;
    cout << "****************" << endl;
    cout << "Pick 3 numbers between 1 and 15" << endl;
    
    cout << "Enter your 1st number: ";
    cin >> pick1;
        
    cout << "Enter your 2nd number: ";
    cin >> pick2;
        
    cout << "Enter your 3rd number: ";
    cin >> pick3;
}
//--------------------------------------------------------------------------
void DrawWinningNums(vector<int> &winningNums)
{
    // Generates a set of random numbers in the range 1 to 15 inclusive and stores them in winningNums
    // This function does not output any of the generated numbers
    
    for(int i = 0; i < winningNums.size(); i++)
    {
        winningNums[i] = (rand() % 15) + 1;
    }
}
//--------------------------------------------------------------------------
void PrintDrawings(vector<int> winningNums)
{
    // winningNums is a vector of the winning numbers that have already been drawn
    // this function outputs the section containing the winning numbers
    
    cout << "Winning Numbers" << endl;
    for(int i = 0; i < winningNums.size(); i++)
    {
        cout << winningNums[i] << " ";
    }
}
//--------------------------------------------------------------------------
int CountMatches(int userPick, vector<int> winningNums)
{
    // userPick is a number picked by user
    // this function searches the winningNums vector for the given userPick and counts how many
    // times the userPick appears in the array. Then, it returns the count. For example, if the vector
    // contans {12, 4, 6, 9, 10, 6, 1, 3, 14, 7} and userPick = 6, the function returns 2
    
    int counter = 0;
    
    for(int i = 0; i < winningNums.size(); i++)
    {
        if(winningNums[i] == userPick)
            counter++;
    }
    cout << "Your " << userPick << " matched " << counter << " times" << endl;
    
    return counter;
}
    
//--------------------------------------------------------------------------
void ReportResults(vector<int> winningNums, int pick1, int pick2, int pick3)
{
    // This function calls the function CountMatches three times (using pick1, pick2, and pick3) and saves
    // each returned value. Then, it adds the three values and saves the total (total number of matches).
    // Finally, it reports the number of matches for each pick and the prize amount (see the sample run).
    
    int total = 0;
    int match1;
    int match2;
    int match3;
    
    match1 = CountMatches(pick1, winningNums);
    match2 = CountMatches(pick2, winningNums);
    match3 = CountMatches(pick3, winningNums);
    
    total = match1 + match2 + match3;
    
    cout << "------------------------------------" << endl;
    cout << "Total number of matches: " << total << endl;
    
    int prize = 0;
    
    if(total == 0)
        cout << "Better luck next time!" << endl;
    else if(total == 1)
    {
        prize = 1;
        cout << "You won $" << prize << endl;
    }
    else if(total == 2)
    {
        prize = 2;
        cout << "You won $" << prize << endl;
    }
    else if(total == 3)
    {
        prize = 5;
        cout << "You won $" << prize << endl;
    }
    else if(total == 4)
    {
        prize = 50;
        cout << "You won $" << prize << endl;
    }
    else if(total >= 5)
    {
        prize = 100;
        cout << "You won $" << prize << endl;
    }
        
        
        
    
}
//--------------------------------------------------------------------------
int main()
{
    srand(time(0));                                  // the srand statement
    
    int pick1;                                       // declare integer variables for user's pick1, pick2, pick3
    int pick2;
    int pick3;
    vector<int> winningNums(10);                     // declare an integer vector of size 10 to hold the winning numbers
    
    GetUserPicks(pick1, pick2, pick3);               // call GetUserPicks
    cout << "------------------------------------" << endl;
    
    DrawWinningNums(winningNums);                    // call DrawWinningNums
        
    PrintDrawings(winningNums);                      // call PrintDrawings
    cout << endl;
    cout << "------------------------------------" << endl;
    
    ReportResults(winningNums, pick1, pick2, pick3); // call ReportResults
    
    return 0;
}