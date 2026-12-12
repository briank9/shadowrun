// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Vector {
    float x, y, z, w;
    Vector& operator=(const Vector& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        w = other.w;
        return *this;
    }
};
struct Record {
    Vector a, b;
    int c, d, e, f;
};
struct Array {
    Record* data;
    int size, capacity;
    void push(const Record&);
};
void grow(Array*, int);

// FUNCTION: 00b5da60
void Array::push(const Record& value) {
    if (size == (capacity & 0x3fffffff))
        grow(this, sizeof(Record));
    data[size++] = value;
}
