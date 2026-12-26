// STATUS: MATCH
// DOES: [Physics] Starts a hull that has only one point.
// NAME: hkGeomHull_InitPoint
struct __declspec(align(4)) Entry {
    unsigned short value, x, y;
    Entry(unsigned short n) : value(n), x(0), y(0) {}
};
struct List;
void Grow(List*, unsigned);
struct List {
    Entry* items;
    int count, capacity;
    void Add(const Entry& entry) {
        if (count == (capacity & 0x3fffffff)) Grow(this, sizeof entry);
        items[count++] = entry;
    }
};
struct Object {
    int reserved;
    List list;
    void Reset(unsigned short);
};

// FUNCTION: 00b33d60
void Object::Reset(unsigned short n) {
    list.count = 0;
    list.Add(Entry(n));
}
