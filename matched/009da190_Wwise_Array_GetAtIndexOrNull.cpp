// STATUS: MATCH
// FUNCTION: 0x009da190
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the input device with the given number, or null.
// NAME: Wwise::StreamMgr_FindDevice

extern void** g_begin;
extern void** g_end;
struct Mgr {
    void* GetAt(unsigned int idx) {
        if (idx >= (unsigned int)(g_end - g_begin))
            return 0;
        return g_begin[idx];
    }
};
void* (Mgr::*p_keep)(unsigned int) = &Mgr::GetAt;
