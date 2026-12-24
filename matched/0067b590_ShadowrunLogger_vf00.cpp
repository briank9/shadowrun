// STATUS: MATCH
// DOES: [Debug] Writes a line of the network log into the event log in memory.
// NAME: ShadowrunLogger::Log
// WS by-value param of a __forceinline wrapper lands in the dead arg slot.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern void* DAT_01268e54;

struct TimeStamp { unsigned long lo, hi; };
TimeStamp* w_timeGetTime(TimeStamp* p);
TimeStamp* NetValue_GetPairOrDefault(TimeStamp* out);

struct WS {
    char* s;
    WS(const char* p);
    ~WS() {
        if (s != 0) {
            long r = InterlockedDecrement((long volatile*)(s - 4));
            if (r == 0) {
                Mem_FreeOrRelease(s - 4, DAT_011e86d8);
            }
        }
    }
};

void Log_Write(const WS& a, const WS& b);   // 0x47f480

__forceinline void LogInline(WS msg, const WS& tag) { Log_Write(msg, tag); }

struct ShadowrunLogger {
    virtual void vf00(int level, const char* a, const char* b);
};

// FUNCTION: 0067b590
void ShadowrunLogger::vf00(int level, const char* a, const char* b) {
    TimeStamp t;
    w_timeGetTime(&t);
    NetValue_GetPairOrDefault(&t);
    if (DAT_01268e54 != 0) {
        WS tag(b);
        LogInline(a, tag);
    }
}
