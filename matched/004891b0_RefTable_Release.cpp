// STATUS: MATCH
// DOES: [Files] Takes one user away from a file request and deletes it after the last one.
// NAME: IO::Request::Release
struct Object {
    virtual void v0();
    virtual void release();
    unsigned id;
};
struct Entry {
    volatile long refs;
    Object* value;
};
extern Entry entries[];
__declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);

// FUNCTION: 004891b0
void __stdcall RefTable_Release(Object* object) {
    if (!object)
        return;
    unsigned index = object->id & 0xFFF;
    Entry* entry = entries + index;
    long previous, current;
    long observed = entries[index].refs;
    do {
        previous = observed;
        current = previous - 0x1000000;
    } while ((observed = InterlockedCompareExchange(&entry->refs, current, previous)) != previous);
    if ((current & 0xFF000000) == 0x80000000)
        object->release();
}
