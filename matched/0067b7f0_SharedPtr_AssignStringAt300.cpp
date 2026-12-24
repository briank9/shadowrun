// STATUS: MATCH
// DOES: [Debug] Gives a number of a network message a readable name for the statistics.
// NAME: Net_RegisterMessageName
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
    char* p;
    RefStr(const char* s);
    long* Rc() const { return (long*)(p - 4); }
    ~RefStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                StrFree(Rc());
        }
    }
};

struct Slot12c { int v; };
struct Registry {
    void AssignField18(Slot12c* key, const RefStr& s);
};
Registry* Getter_GlobalValue_004f3da0();

struct Obj {
    char pad_0[0x12c];
    Slot12c f12c;
};

// FUNCTION: 0067b7f0
void SharedPtr_AssignStringAt300(Obj* obj, const char* s)
{
    RefStr str(s);
    Getter_GlobalValue_004f3da0()->AssignField18(&obj->f12c, str);
}
