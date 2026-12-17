// STATUS: MATCH
struct Iter {
    void* p;
    Iter(void* x) : p(x) {}
    void Inc();
    Iter operator++(int);
};

// FUNCTION: 00883940
Iter Iter::operator++(int) {
    Iter tmp = *this;
    Inc();
    return tmp;
}
