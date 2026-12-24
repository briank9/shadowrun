// STATUS: MATCH
// DOES: [Objects] Returns the second yes or no mark of an object: its own value or the one of its settings.
// NAME: Adept::Entity::GetSettingBit1
struct Obj {
    char pad[0x58];
    unsigned flags;
};
struct Entry { Obj* obj; unsigned tag; };
extern Entry g_handles[];
__forceinline Obj* Resolve(volatile Entry* p, unsigned h) {
    Obj* obj = p->obj;
    unsigned tag = p->tag;
    volatile Entry e;
    e.obj = obj;
    unsigned handle = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = handle;
    if (a == b) return e.obj;
    return 0;
}

struct Flags {
    char pad[0x1c];
    unsigned handle;
    char pad2[0x10];
    unsigned flags;
    unsigned GetBit1Lookup();
};

// FUNCTION: 0052b830
unsigned Flags::GetBit1Lookup() {
    Obj* obj = Resolve(&g_handles[handle & 0xffff], handle);
    unsigned value = flags;
    if (!(value & 0x10)) value = obj->flags;
    return (value >> 1) & 1;
}
