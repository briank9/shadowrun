// STATUS: MATCH
// DOES: [Containers] Appends a 20-byte entry to an array.
// NAME: hkArray_PushBack20
struct Entry {
    int a, b, c, d, e;
    Entry& operator=(const Entry& other) {
        a = other.a;
        b = other.b;
        c = other.c;
        d = other.d;
        e = other.e;
        return *this;
    }
};

void ReserveMore(void* array, int elementSize);
struct Vec20 {
    Entry* data;
    int count;
    int capacityAndFlags;
    void PushBack(const Entry& value);
};

// FUNCTION: 00ac9d70
void Vec20::PushBack(const Entry& value) {
    if (count == (capacityAndFlags & 0x3fffffff))
        ReserveMore(this, sizeof(Entry));
    data[count] = value;
    ++count;
}
