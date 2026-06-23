#include <iostream>
using namespace std;


int main() {
    cout<<"Hello world \n";
    //without array
    float month1 = 100;
    float month2 = 300;
    float month3 = 400;

    // float total = month1 + month2 + month3;
    // float average = total/6;
    // float inTwoYears = average * 24;
    //
    // cout << "total = " << total << endl;
    // cout << "average = " << average << endl;
    // cout << "inTwoYears = " << inTwoYears << endl;
    //inconvenient

    //create array
    //float monthsArray[3] = {100, 300, 400}; //all elements are all same type
                            // 0   1  2

    //we can't do this
    int size;
    cin >> size;
    float yearsArray[size]; //size should be constant at least in old versions




    float monthsArray[3];
    monthsArray[0] = 100;
    monthsArray[1] = 300;
    monthsArray[2] = 400;


    //user can also input values

    // cin >> monthsArray[0];
    // cin >> monthsArray[1];
    // cin >> monthsArray[2];
    float total = 0;
    for (int i = 0; i < 3; i++) {
        cout << "Enter amount for element " << i + 1 << endl;
        cin >> monthsArray[i];
        total += monthsArray[i];
    }

    //float total = monthsArray[0] + monthsArray[1] + monthsArray[2]; //hardcoded
    float average = total/6;
    float inTwoYears = average * 24;

    cout << "total = " << total << endl;
    cout << "average = " << average << endl;
    cout << "inTwoYears = " << inTwoYears << endl;



}