// STATUS: MATCH
struct Iter {
    void* p;
    Iter(void* x) : p(x) {}
    void Inc();
    Iter operator++(int);
};

// FUNCTION: 0041c7e0
Iter Iter::operator++(int) {
    Iter tmp = *this;
    Inc();
    return tmp;
}
