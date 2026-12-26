// STATUS: MATCH
// DOES: [Containers] Appends an entry of 24 bytes to a list.
// NAME: hkArray_PushBack24_00b4d140
struct Entry {
    int a, b, c, d, e, f;
    void operator=(const Entry& other) {
        a = other.a;
        b = other.b;
        c = other.c;
        d = other.d;
        e = other.e;
        f = other.f;
    }
};
struct Array {
    Entry* entries;
    int count;
    int capacityAndFlags;
    void PushBack(const Entry&);
};
extern void Grow(Array*, unsigned);

// FUNCTION: 00b4d140
void Array::PushBack(const Entry& value) {
    if (count == (capacityAndFlags & 0x3fffffff))
        Grow(this, sizeof(Entry));
    entries[count] = value;
    ++count;
}
