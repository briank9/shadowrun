// STATUS: 56.5% copied from near-twin 00483390, which matches
struct Vector {
    void* owner;
    int* first;
    int* last;
    int* end;
    Vector() : first(0), last(0), end(0) {}
    ~Vector();
    void Reserve(unsigned count);
};

struct Records : Vector {
    Records();
};

// FUNCTION: 00485b10
Records::Records() {
    Reserve(25);
}
