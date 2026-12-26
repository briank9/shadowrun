// STATUS: MATCH
// DOES: [Physics] Adds a property (key and 8-byte value) to an object of the world, unless the key is there already.
// NAME: hkWorldObject_addProperty
struct Entry { int key, pad, a, b; };
extern void reserveMore(void*, int);
struct Array {
    Entry* data;
    int count, capacityAndFlags;
    Entry& expandOne() {
        if (count == (capacityAndFlags & 0x3fffffff))
            reserveMore(this, sizeof(Entry));
        return data[count++];
    }
};
struct Container {
    char pad[0x4c];
    Array entries;
    void addUnique(int, int, int);
};

// FUNCTION: 00ac1870
void Container::addUnique(int key, int a, int b) {
    for (int i = 0; i < entries.count; ++i)
        if (entries.data[i].key == key)
            return;
    Entry& entry = entries.expandOne();
    entry.a = a;
    entry.b = b;
    entry.key = key;
}
