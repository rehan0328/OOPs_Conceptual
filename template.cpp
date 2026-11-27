#include <iostream>
using namespace std;

template <class T1, class T2>
class PairBox {
    T1 first;
    T2 second;
public:
    PairBox(T1 a, T2 b) : first(a), second(b) {}
    void show() { cout << first << ", " << second << endl; }
};

int main() {
    PairBox<int, double> p(1, 9.99);
    p.show();
    return 0;
}