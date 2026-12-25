// STATUS: MATCH
// DOES: [Containers] Moves an iterator to the next or previous entry and returns a copy of its old position.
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
