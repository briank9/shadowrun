// STATUS: MATCH (returns this)
// DOES: [AI] Copies 16 bytes from the given record to the object and returns the object.
struct Pair2 {
    int a;
    int b;
    double c;
    Pair2& operator=(const Pair2& o);
};

// FUNCTION: 008458a0
Pair2& Pair2::operator=(const Pair2& o) {
    a = o.a;
    b = o.b;
    c = o.c;
    return *this;
}
