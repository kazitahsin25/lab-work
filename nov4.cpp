#include <iostream>
using namespace std;

class Smartphone {
public:
    virtual ~Smartphone() {}
    virtual void takeSelfie() const = 0;
    virtual void makeCall() const = 0;
};

class Android : public Smartphone {
public:
    void takeSelfie() const override {
        cout << "Android: Capturing selfie with AI portrait mode.\n";
    }

    void makeCall() const override {
        cout << "Android: Placing call via Google Phone dialer.\n";
    }
};

class IPhone : public Smartphone {
public:
    void takeSelfie() const override {
        cout << "iPhone: Capturing selfie with TrueDepth camera.\n";
    }

    void makeCall() const override {
        cout << "iPhone: Placing call via FaceTime / iOS Phone.\n";
    }
};

int main() {
    Smartphone* phone1 = new Android();
    Smartphone* phone2 = new IPhone();

    phone1->takeSelfie();
    phone1->makeCall();

    phone2->takeSelfie();
    phone2->makeCall();

    delete phone1;
    delete phone2;

    return 0;
}
