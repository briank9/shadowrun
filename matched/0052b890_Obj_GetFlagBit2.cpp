// STATUS: MATCH
// DOES: [Objects] Returns the third yes or no mark of an object: its own value or the one of its settings.
// NAME: Adept::Entity::GetSettingBit2
struct Object { char reserved[0x58]; unsigned flags; };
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


struct Owner {
    char reserved[0x1c];
    unsigned handle;
    char padding[0x10];
    unsigned flags;
    unsigned GetFlagBit2();
};

// FUNCTION: 0052b890
unsigned Owner::GetFlagBit2() {
    Object* object = Resolve(&handle);
    unsigned value = flags;
    if (!(value & 0x20))
        value = object->flags;
    return (value >> 2) & 1;
}
