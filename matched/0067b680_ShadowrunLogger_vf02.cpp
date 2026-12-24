// STATUS: MATCH
// DOES: [Debug] Opens a channel of the network log and tells the event log its level.
// NAME: ShadowrunLogger::OpenChannel
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* DAT_011e86d8;

struct WS {
    char* s;
    WS(const char* p);
    long* Rc() const { return (long*)(s - 4); }
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    }
};

void __cdecl Obj_SetFlagPairNotify(WS* s, int x);
void __cdecl Logger_InitFromFlags(WS* s, int x, int level);

namespace Netlib {
struct Logger {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(const char* name, int level, int x);
};
}

struct ShadowrunLogger : Netlib::Logger {
    virtual void vf02(const char* name, int level, int x);
};

// FUNCTION: 0067b680
void ShadowrunLogger::vf02(const char* name, int level, int x) {
    WS s(name);
    if (level == 4)
        Obj_SetFlagPairNotify(&s, x);
    else
        Logger_InitFromFlags(&s, x, level);
    Netlib::Logger::vf02(name, level, x);
}
