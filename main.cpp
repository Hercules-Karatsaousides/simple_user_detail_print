#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {

    const int LABEL_WIDTH = 12;
    const int VALUE_WIDTH = 15;

    cout << string(34, '*') << endl;
    cout << "* " << left << setw(LABEL_WIDTH) << "Name"<< " : " << right << setw(VALUE_WIDTH) << "Hercules" << " *" << endl;
    cout << "* " << left << setw(LABEL_WIDTH) << "Surname" << " : " << right << setw(VALUE_WIDTH) << "Karatsaousides" << " *" << endl;
    cout << "* " << left << setw(LABEL_WIDTH) << "Nationality" << " : " << right << setw(VALUE_WIDTH) << "Cypriot" << " *" << endl;
    cout << "* " << left << setw(LABEL_WIDTH) << "Gender" << " : " << right << setw(VALUE_WIDTH) << "Male" << " *" << endl;
    cout << "* " << left << setw(LABEL_WIDTH) << "Occupation" << " : " << right << setw(VALUE_WIDTH) << "None" << " *" << endl;
    cout << string(34, '*') << endl;

    cout << "Press [Enter] to exit" << endl;d
    getchar();
    return 0;
}