// STATUS: MATCH (wording may differ: 00b755d5 is declared as a member of the handle; its body never reads ecx, but only a thiscall keeps h in ecx here)
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the description of a property by number for a menu handle.
// NAME: XuiObject_FindPropertyById
struct HandleEntry { unsigned short m_gen; unsigned char m_flags; unsigned char m_pad; void* m_obj; unsigned int m_next; };
extern unsigned int g_maxHandles;
extern HandleEntry* volatile g_handlePages[];
struct HandleObj { void* LookupHandle(unsigned int h); };   // 00b755d5, ret 4
extern int __stdcall Helper_00b7584e(void* obj, void* arg, void** out);

static __forceinline void* Resolve(unsigned int h) {
    void* obj = 0;
    if (h) {
        unsigned int idx = h & 0xffff;
        if (idx < g_maxHandles) {
            HandleEntry* page = g_handlePages[idx >> 9];
            HandleEntry* e = page + (idx & 0x1ff);
            if ((e->m_flags & 1) && e->m_gen == (unsigned short)(h >> 16))
                obj = e->m_obj;
        }
    }
    return obj;
}

// FUNCTION: 00b758af
int __stdcall HandleCall_00b758af(unsigned int h, void* arg, void** out) {
    if (!out) return (int)0x80070057;
    *out = 0;
    if (!Resolve(h)) return (int)0x8030000a;
    void* obj = ((HandleObj*)h)->LookupHandle(h);
    if (!obj) return (int)0x80070057;
    return Helper_00b7584e(obj, arg, out);
}
