// STATUS: MATCH
// DOES: [Core] Fills new memory with copies of an object handle and counts the new references.
// NAME: HandleArray_FillNew_0078f220
struct Object { char reserved[12]; long refs; };
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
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

// FUNCTION: 0078f220
void Obj_AddRef(unsigned* dest, unsigned count, const unsigned& value) {
    for (; count > 0; --count, ++dest) {
        if (dest) {
            *dest = value;
            Object* obj = Resolve(dest);
            if (obj)
                InterlockedIncrement(&obj->refs);
        }
    }
}
