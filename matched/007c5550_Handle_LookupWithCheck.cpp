// STATUS: MATCH
// DOES: [HUD] Returns the HUD panel with the markers in the world, or nothing.
// NAME: sr::humanPlayer::GetNavPointPanel
struct Lookup { void* Get(); };
struct Object { char reserved[0x74]; Lookup lookup; };
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    unsigned key = *handle;
    copy.object = object;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}


struct Owner {
    char reserved[0x690];
    unsigned handle;
    void* LookupWithCheck();
};

// FUNCTION: 007c5550
void* Owner::LookupWithCheck() {
    Object* object = Resolve(&handle);
    if (object) {
        void* value = object->lookup.Get();
        if (value)
            return value;
    }
    return 0;
}
