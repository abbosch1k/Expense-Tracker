#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<double> expenses;
    double val, total=0;
    while(true){
        cout << "Enter expense (-1 to stop): ";
        cin >> val;
        if(val==-1) break;
        expenses.push_back(val);
        total+=val;
    }
    cout << "Total spent: $" << total << endl;
    return 0;
}
