// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Tells whether a menu handle still belongs to an object.
// NAME: XuiHandle_IsValid
struct Entry {
    unsigned short generation, flags;
    void* object;
    unsigned next;
};
extern unsigned g_handleCount;
extern Entry* volatile g_handlePages[];

// FUNCTION: 00b755f3
int __stdcall Handle_IsLiveEntry(unsigned h)
{
    if (h) {
        unsigned i = (unsigned short)h;
        if (i < g_handleCount) {
            Entry* page = g_handlePages[i >> 9];
            Entry* entry = page + (i & 0x1ff);
            if ((entry->flags & 1) && entry->generation == (unsigned short)(h >> 16) && entry->object)
                return 1;
        }
    }
    return 0;
}
