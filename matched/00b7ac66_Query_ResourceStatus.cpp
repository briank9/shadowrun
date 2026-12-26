// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees a menu object that is marked for removal once nobody uses it any more.
// NAME: XuiObject_FreeIfUnused
struct Object {
    char pad[16];
    int state;
    unsigned flags;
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
extern unsigned __stdcall getHandle(int);
extern int __stdcall query(Object*);

// FUNCTION: 00b7ac66
int __stdcall Query_ResourceStatus(int resource) {
    Object* obj = lookup(getHandle(resource));
    if (!obj)
        return 0x8030000a;
    if ((obj->flags & 1) && obj->state == 0)
        return query(obj);
    return 0;
}
