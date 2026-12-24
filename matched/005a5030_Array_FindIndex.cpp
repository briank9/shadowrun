// STATUS: MATCH
// DOES: [AI] Counts the firing places of a squad that are free for a character or already his.
// NAME: gaia::Squad::CountFreeFiringPlaces
struct Object;
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    copy.object = object;
    unsigned key = *handle;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}

struct Array {
    char reserved[0x264];
    unsigned* first;
    unsigned* last;
    unsigned FindIndex(Object*) const;
};

// FUNCTION: 005a5030
unsigned Array::FindIndex(Object* key) const {
    unsigned* end = last;
    unsigned count = 0;
    for (unsigned* current = first; current != end; ++current) {
        Object* object = Resolve(current);
        if (!object || object == key)
            ++count;
    }
    return count;
}
