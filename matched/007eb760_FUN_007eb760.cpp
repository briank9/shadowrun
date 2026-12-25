// STATUS: MATCH (returns this)
// DOES: [Core] Copies 3 values of a 16-byte record from the given record to the object and returns the object.
struct Trip {
    float a;
    int pad_4;
    int b;
    int c;
    Trip& operator=(const Trip& o);
};

// FUNCTION: 007eb760
Trip& Trip::operator=(const Trip& o) {
    a = o.a;
    b = o.b;
    c = o.c;
    return *this;
}
