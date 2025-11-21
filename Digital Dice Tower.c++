#include <iostream>
#include <string>
using namespace std;

int main() {
    string mood;
    cout << "Enter your mood: ";
    getline(cin, mood);

    if (mood.find("happy") != string::npos) cout << "Color: Yellow (#FFFF00)" << endl;
    else if (mood.find("sad") != string::npos) cout << "Color: Blue (#0000FF)" << endl;
    else if (mood.find("angry") != string::npos) cout << "Color: Red (#FF0000)" << endl;
    else cout << "Color: Green (#00FF00)" << endl;
    return 0;
}
