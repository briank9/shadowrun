// STATUS: MATCH
// DOES: [Physics] Constructor of an empty hull.
// NAME: hkGeomHull_ctor
void hkArrayUtil_reserve(void* array, int count, int stride);

struct Entry {
    int a, b;
};
struct Array {
    Entry* data;
    int size;
    volatile int capacityAndFlags;
    Entry buffer[128];

    Array() : data(buffer), size(0), capacityAndFlags(0x80000080) {}
    void setSize(int n)
    {
        int capacity = capacityAndFlags & 0x3fffffff;
        if (capacity < n) {
            int twice = 2 * capacity;
            hkArrayUtil_reserve(this, n < twice ? twice : n, sizeof(Entry));
        }
        size = n;
    }
};

struct List {
    int count;
    Array entries;
    List();
};

// FUNCTION: 00b34350
List::List() : count(0)
{
    entries.setSize(0);
}
