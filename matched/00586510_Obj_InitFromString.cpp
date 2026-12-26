// STATUS: MATCH
// DOES: [Data] Creates an empty script value.
// NAME: gaia::ScriptValue::ScriptValue
// Constructor. EH unwind map (FuncInfo 0x105fb50): state 0 = String at +0, state 1 = String at +0x20
// (both dtor thunk 0x40114f). The temporary String has no state: SetName (0x585c70) is nothrow.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern const char DAT_00f0d35c[];

struct String467320 {
    char* p;
    String467320() : p(0) {}
    String467320(const char* s);
    ~String467320() {
        if (p && InterlockedDecrement((long*)p - 1) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
};

struct Obj {
    String467320 name;        // +0x00
    int f4;             // +0x04
    int pad_8[6];
    String467320 s20;         // +0x20
    Obj();
    void SetName(const String467320& s) throw();
};

// FUNCTION: 00586510
Obj::Obj() : f4(0)
{
    String467320 tmp(DAT_00f0d35c);
    SetName(tmp);
}
