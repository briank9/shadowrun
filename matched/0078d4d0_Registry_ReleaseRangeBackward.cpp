// STATUS: MATCH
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

struct Slot { unsigned handle; void Assign(Object*); };

// FUNCTION: 0078d4d0
Slot* Registry_ReleaseRangeBackward(const unsigned* first, const unsigned* last, Slot* result)
{
    while (first != last)
        (--result)->Assign(Resolve(--last));
    return result;
}
