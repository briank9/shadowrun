// STATUS: MATCH
// DOES: [Economy] Returns the buy screen of the player, or nothing.
// NAME: sr::humanPlayer::GetBuyPanel
struct Object { void* Find(int); };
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
    void* HasCapabilityCode11();
};

// FUNCTION: 007c55b0
void* Owner::HasCapabilityCode11() {
    Object* object = Resolve(&handle);
    if (object) {
        void* value = object->Find(0x11);
        if (value)
            return value;
    }
    return 0;
}
