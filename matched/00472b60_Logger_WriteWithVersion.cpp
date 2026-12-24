// STATUS: MATCH
// DOES: [Debug] Writes a text together with the build version "30.07.0415.02" to the binary log.
// NAME: BinaryLog_WriteVersion
#include <stddef.h>
extern "C" __declspec(dllimport) size_t __cdecl strnlen(const char* s, size_t maxlen);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS(const char* p);   // 0x00467360
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};

struct StrSink {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Set(const char* s, size_t n);   // slot 7 (0x1c)
};

struct LogCfg {
    char pad_0[9];
    bool a, b, c;      // +9..+0xb
    char pad_c[0x6c - 0xc];
    int threshold;     // +0x6c
};

struct Log {
    LogCfg* cfg;
    int level;
    StrSink* Begin(int kind);      // 0x00472250
    void End(StrSink* s);          // 0x004721c0
    void WriteWithVersion(WS msg);
};

// FUNCTION: 00472b60
void Log::WriteWithVersion(WS msg)
{
    if (cfg->a || cfg->b || cfg->c) {
        int t = cfg->threshold;
        if (level >= t) {
            StrSink* s = Begin(0x14);
            if (s) {
                size_t n = strnlen(msg.s, 0x7fffffff);
                s->Set(msg.s, n + 1);
                WS v("30.07.0415.02");
                n = strnlen(v.s, 0x7fffffff);
                s->Set(v.s, n + 1);
            }
            End(s);
        }
    }
}
