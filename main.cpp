#include <iostream>
#include <vector>
using namespace std;

//fucntion for number 4 
void greeting(vector<string> names) {

    cout << "Hello ";

    for (string n : names) {
        cout << n << " ";
    }

    cout << endl;
}

int main() {
    // 1.  10 number vector
  
    vector<int> number = {1,2,3,4,5,6,7,8,9,10};

    cout << "3rd number: " << number[2] << endl;
    number.pop_back();
    cout << "Numbers: ";
    for (int n : number) {
        cout << n << " ";
    }
    cout << endl;
    // 2. build vector
    vector<int> numbers;
    int num;

    for (int i = 0; i < 3; i++) {
        cout << "Enter a number: ";
        cin >> num;
        numbers.push_back(num);
    }

    cout << "Vector: ";
    for (int n : numbers) {
        cout << n << " ";
    }
    cout << "Size: " << numbers.size() << endl;

    // 3.user fav color
 
    vector<string> colors;
    string color;
    string answer = "y";
    while (answer == "y") {
        cout << "Enter a color: ";
        cin >> color;
        colors.push_back(color);

        cout << "Do you want to add another color";
        cin >> answer;
    }

    cout << "colors: ";
    for (string c : colors) {
        cout << c << " ";
    }
    cout << endl;

    // 4. greeting wiht full name 
    vector<string> names;
    int amount;
    string name;

    cout << "How many names do you have? ";
    cin >> amount;

    for (int i = 0; i < amount; i++) {

        cout << "Enter name: ";
        cin >> name;

        names.push_back(name);
    }

    greeting(names);

    return 0;
}



