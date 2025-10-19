#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

class Buffer {
private:
    size_t size;
    unsigned char* data;

public:
    Buffer() : size(0), data(nullptr) {
        cout << "Buffer de 0 octet(s)" << endl;
    }

    Buffer(size_t n) : size(n) {
        data = new unsigned char[size];
        memset(data, 0, size);
    }

    Buffer(const Buffer& other) : size(other.size) {
        data = new unsigned char[size];
        memcpy(data, other.data, size);
    }

    Buffer& operator=(const Buffer& other) = delete;

    size_t getSize() const {
        return size;
    }

    void fill(unsigned char value) {
        if (data) memset(data, value, size);
    }

    void printHex() const {
        for (size_t i = 0; i < size; ++i)
            cout << hex << uppercase << setw(2) << setfill('0') << (int)data[i] << " ";
        cout << dec << endl;
    }

    ~Buffer() {
        if (data) delete[] data;
        cout << "Destruction du buffer de " << size << " octets" << endl;
    }
};

int main() {
    Buffer b1;
    Buffer b2(8);
    b2.fill(0xAA);
    cout << "Buffer de " << b2.getSize() << " octet(s) : ";
    b2.printHex();

    Buffer b3 = b2;
    cout << "Copie : " << b3.getSize() << " octet(s) : ";
    b3.printHex();

    return 0;
}
