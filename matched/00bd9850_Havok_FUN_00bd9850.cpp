// STATUS: MATCH
// DOES: [Debug] Returns whether this thread has marked an object of Havok as being written, or the check is off.
// NAME: hkMultiThreadCheck_IsMarkedForWrite
struct CS {
    void LockWithTrace();
    char pad0[0x28];
    int a28;
    int a2c;
};
extern CS* g_cs;
int GetCurrentThreadId();
__declspec(dllimport) void __stdcall Imp_Signal(void* p);

struct Owner {
    int owner;
    bool Try();
};

// FUNCTION: 00bd9850
bool Owner::Try() {
    if (owner == -0x2f)
        return true;
    CS* cs = g_cs;
    g_cs->LockWithTrace();
    int id = GetCurrentThreadId();
    if (owner == id) {
        cs->a28 = -1;
        cs->a2c = -1;
        Imp_Signal((char*)cs + 0xc);
        return true;
    }
    cs->a28 = -1;
    cs->a2c = -1;
    Imp_Signal((char*)cs + 0xc);
    return false;
}
