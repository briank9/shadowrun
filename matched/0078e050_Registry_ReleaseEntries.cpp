// STATUS: MATCH
// DOES: [Core] Sets a range of object handles to the same object.
// NAME: HandleArray_Fill_0078e050
struct Object;
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* resolve(HandleEntry* entry, const unsigned& handle) {
    volatile HandleEntry* source = entry;
    Object* object = source->object;
    unsigned tag = source->tag;
    volatile HandleEntry copy;
    copy.object = object;
    unsigned expected = handle;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = expected;
    return a == b ? copy.object : 0;
}
struct Slot {
    unsigned id;
    void assign(Object*);
};

// FUNCTION: 0078e050
void Registry_ReleaseEntries(Slot* first, Slot* last, const unsigned* handle) {
    for (; first != last; ++first)
        first->assign(resolve(&g_handleTable[*handle & 0xFFFF], *handle));
}
