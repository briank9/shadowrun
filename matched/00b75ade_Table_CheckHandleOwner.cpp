// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Tells whether the entry behind a menu handle has a given class.
// NAME: XuiHandle_IsOfClass_00b75ade
struct Object {
    char pad[0x18];
    void* owner;
};
struct Entry {
    unsigned short tag;
    unsigned short flags;
    Object* object;
    unsigned next;
};
extern unsigned g_handleCount;
extern Entry* volatile g_handlePages[];

static __forceinline Object* lookup(unsigned h) {
    Object* object = 0;
    if (h) {
        unsigned i = h & 0xffff;
        if (i < g_handleCount) {
            Entry* page = g_handlePages[i >> 9];
            Entry* entry = page + (i & 0x1ff);
            if ((entry->flags & 1) && entry->tag == (unsigned short)(h >> 16))
                object = entry->object;
        }
    }
    return object;
}

// FUNCTION: 00b75ade
int __stdcall Table_CheckHandleOwner(unsigned h, void* owner) {
    Object* obj = lookup(h);
    if (!obj)
        return 0;
    return obj->owner == owner;
}
