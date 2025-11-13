
#include <cstddef>
using namespace std;

class Vector {
    int* p;
    size_t size;
    size_t len;
public:
    Vector();
    Vector(size_t N);
    Vector(Vector&);
    ~Vector();
    void Print();
    void Push(int);
};

