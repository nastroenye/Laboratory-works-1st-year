#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Base class
class fruit {
protected:
    string color;
    double weight;

public:
    fruit(string c, double w) : color(c), weight(w) {}
    virtual ~fruit() {}
    virtual void print() {
        cout << color << ", " << weight << " g";
    }
};

// Derived class
class tropicalfruit : public fruit {
protected:
    vector<string> varieties;

public:
    tropicalfruit(string c, double w) : fruit(c, w) {}

    void add_variety(const string& v) {
        if (v.length() >= 2) {
            varieties.push_back(v);
        }
    }

    void print() override {
        cout << color << ", " << weight << " g";
        if (varieties.empty()) {
            cout << ", no varieties";
        } else {
            cout << ", varieties:";
            for (const auto& v : varieties) {
                cout << " " << v;
            }
        }
    }

    ~tropicalfruit() {}
};

// Main to test
int main() {
    fruit* ff = new fruit("red", 50.7);
    ff->print();
    cout << endl;
    delete ff;

    tropicalfruit* tf = new tropicalfruit("yellow", 100);
    tf->print();
    cout << endl;

    tf->add_variety("banana");
    tf->add_variety("x");         // Ignored
    tf->add_variety("pomelo");

    tf->print();
    cout << endl;

    delete tf;
    return 0;
}
