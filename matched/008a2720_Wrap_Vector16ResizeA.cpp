// STATUS: MATCH
// DOES: [Containers] Changes the length of an array of 16-byte records and fills new ones with zeros.
struct Entry {
    float value;
    int limit;
    int flags;
    int index;
    Entry() : value(0.0f), limit(9999), flags(0), index(-1) {}
};
struct Vector {
    void Resize(int count, Entry value);
    void ResizeA(int count);
};

// FUNCTION: 008a2720
void Vector::ResizeA(int count) {
    Resize(count, Entry());
}
