// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Appends a body to a chain; the first two also become the bodies of the constraint itself.
// NAME: hkConstraintChainInstance_addEntity
struct Entry { void addReference(); };
struct Array;
extern void Buffer_GrowDoubleCopy(Array*, int);
struct Array {
    Entry** data;
    int size, capacity;
    void pushBack(Entry* p) {
        if (size == (capacity & 0x3fffffff))
            Buffer_GrowDoubleCopy(this, sizeof(Entry*));
        data[size] = p;
        ++size;
    }
};
struct Owner {
    char pad[0x14];
    Entry* first[2];
    char pad1C[0x10];
    Array entries;
    void Class_AppendPointerChecked(Entry*);
};

// FUNCTION: 00abe080
void Owner::Class_AppendPointerChecked(Entry* p)
{
    int i = entries.size;
    if (i < 2 && !first[i]) {
        first[i] = p;
        p->addReference();
    }
    entries.pushBack(p);
    p->addReference();
}
