#include <iostream>
#include <string>
using namespace std;

template <class T>
class Series {
    T a[50];
    int n = 0;

public:
    void add(T x) {
        if (n < 50) a[n++] = x;
        else cout << "Storage Full!\n";
    }

    void show() {
        if (n == 0) throw "No Data Available";
        for (int i = 0; i < n; i++)
            cout << a[i] << " ";
        cout << endl;
    }

    T best() {
        if (n == 0) throw "No Data Available";
        T b = a[0];
        for (int i = 1; i < n; i++)
            if (a[i] > b) b = a[i];
        return b;
    }

    T worst() {
        if (n == 0) throw "No Data Available";
        T w = a[0];
        for (int i = 1; i < n; i++)
            if (a[i] < w) w = a[i];
        return w;
    }

    double average() {
        if (n == 0) throw "No Data Available";
        double sum = 0;
        for (int i = 0; i < n; i++)
            sum += a[i];
        return sum / n;
    }
};

class Instrument {
    string name;
    float rate;

public:
    void input() {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Yield: ";
        cin >> rate;
    }

    void display() {
        cout << name << " : " << rate << "%\n";
    }
};

int main() {
    Series<int> integerRates;
    Series<float> decimalRates;
    Instrument item[20];
    int count = 0, ch;

    do {
        cout << "\n--- TREASURY BILL TOOLKIT ---";
        cout << "\n1. Add Integer Rate";
        cout << "\n2. Add Decimal Rate";
        cout << "\n3. Show Integer Rates";
        cout << "\n4. Show Decimal Rates";
        cout << "\n5. Compare Integer Rates";
        cout << "\n6. Compare Decimal Rates";
        cout << "\n7. Add Instrument";
        cout << "\n8. Show Instruments";
        cout << "\n9. Exit";
        cout << "\nChoice: ";
        cin >> ch;

        try {
            switch (ch) {
                case 1: {
                    int x;
                    cout << "Enter Rate: ";
                    cin >> x;
                    integerRates.add(x);
                    break;
                }

                case 2: {
                    float x;
                    cout << "Enter Rate: ";
                    cin >> x;
                    decimalRates.add(x);
                    break;
                }

                case 3:
                    integerRates.show();
                    break;

                case 4:
                    decimalRates.show();
                    break;

                case 5:
                    cout << "Best: " << integerRates.best();
                    cout << "\nWorst: " << integerRates.worst();
                    cout << "\nAverage: " << integerRates.average();
                    break;

                case 6:
                    cout << "Best: " << decimalRates.best();
                    cout << "\nWorst: " << decimalRates.worst();
                    cout << "\nAverage: " << decimalRates.average();
                    break;

                case 7:
                    if (count < 20)
                        item[count++].input();
                    else
                        cout << "Instrument List Full!";
                    break;

                case 8:
                    for (int i = 0; i < count; i++)
                        item[i].display();
                    break;

                case 9:
                    cout << "Thank You!";
                    break;

                default:
                    cout << "Invalid Choice!";
            }
        }
        catch (const char* msg) {
            cout << "\nError: " << msg;
        }

    } while (ch != 9);

    return 0;
}