#include <iostream>

using namespace std;

class add {
  public:
    int addValues(int x, int y) {
        return x + y;
    }

    float addValues(float x, float y) {
        return x + y;
    }

    void show() {
        cout << "Addition of two integer is: " << addValues(10, 20) << endl;
        cout << "Addition of two float is: " << addValues(10.7f, 20.5f) << endl;
    }
};

int main() {
    add a;
    a.show();
    return 0;
}