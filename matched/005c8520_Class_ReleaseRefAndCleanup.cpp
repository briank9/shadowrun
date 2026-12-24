// STATUS: MATCH
// DOES: [Data] Makes a script value empty.
// NAME: gaia::ScriptValue::Clear
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern wchar_t DAT_00f0d35c[];

struct RefStr {
    int p;
    RefStr(const wchar_t* s);   // 0x467320
    ~RefStr() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
};

struct Class {
    void Use(RefStr* s);        // 0x585c70
    void ReleaseRefAndCleanup();
};

// FUNCTION: 005c8520
void Class::ReleaseRefAndCleanup()
{
    RefStr s(DAT_00f0d35c);
    Use(&s);
}
