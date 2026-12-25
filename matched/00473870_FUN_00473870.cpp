// STATUS: MATCH
// NAME: BinaryLog_GetFileName
// DOES: [Debug] Returns the file name of the binary log, or an empty text when there is none.
struct Ob { char pad_0[0x20]; char* field; };
extern Ob* g_ob;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct WS {
    char* s;
    void Assign(const wchar_t* w);
};

// FUNCTION: 00473870
WS* WS_Get(WS* out) {
    volatile int z = 0;
    Ob* o = g_ob;
    if (o) {
        char* p = o->field;
        out->s = p;
        if (p) {
            InterlockedIncrement((long volatile*)(p - 4));
        }
    } else {
        out->Assign(0);
    }
    return out;
}
