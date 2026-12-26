// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives the tyre mark of a wheel room for a number of points, all cleared.
// NAME: hkTyremarksWheel_setNumPoints
struct __declspec(align(16)) Vector {
    float x, y, z, w;
    void clear() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};
struct Record {
    Vector a, b;
    void clear() { a.clear(); b.clear(); }
};
struct Array;
void grow(Array*, int);
struct Array {
    Record* data;
    int size, capacity;
    Record& append() {
        if (size == (capacity & 0x3fffffff))
            grow(this, sizeof(Record));
        return data[size++];
    }
};
struct Owner {
    char pad[8];
    int current, count;
    Array records;
    void initialize(int);
};

// FUNCTION: 00b6fd80
void Owner::initialize(int n) {
    count = n;
    current = 0;
    for (int i = 0; i < count; ++i) {
        __declspec(align(16)) Record* record = &records.append();
        record->clear();
    }
}
