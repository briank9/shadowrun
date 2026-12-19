// STATUS: 23.4% handle table lookup call diff (twin of 00b758af)
// FLAGS: /O2 /Gy

struct HandleEntry {
    unsigned short m_gen;
    unsigned char m_flags;
    unsigned char m_pad;
    void* m_obj;
    unsigned int m_pad2;
};

extern unsigned int g_maxHandles;
extern HandleEntry* g_handlePages[];
extern void* __stdcall LookupHandle(unsigned int h);
extern int __stdcall Helper_00b757b1(void* obj, void* arg, void** out);

// FUNCTION: 00b75921
int __stdcall HandleCall_00b75921(unsigned int h, void* arg, void** out) {
    if (!out) {
        return (int)0x80070057;
    }
    *out = 0;
    if (h != 0) {
        unsigned int idx = h & 0xffff;
        if (idx < g_maxHandles) {
            HandleEntry* e = &g_handlePages[idx >> 9][idx & 0x1ff];
            if ((e->m_flags & 1) && e->m_gen == (h >> 16) && e->m_obj != 0) {
                void* obj = LookupHandle(h);
                if (!obj) {
                    return (int)0x80070057;
                }
                return Helper_00b757b1(obj, arg, out);
            }
        }
    }
    return (int)0x8030000a;
}
