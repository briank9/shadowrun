// STATUS: MATCH
// DOES: [Debug] Stops the event log and frees its memory.
// NAME: EventLog::~EventLog
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" void* __cdecl memset(void* d, int c, unsigned int n);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct BigBuf {
    void* data;
    char pad[0x4c];
    int f50;
};
extern BigBuf* DAT_01268e54;

struct WS {
    char* s;
    ~WS() {
        if (s != 0) {
            long r = InterlockedDecrement((long volatile*)(s - 4));
            if (r == 0) {
                Mem_FreeOrRelease(s - 4, DAT_011e86d8);
            }
        }
    }
};

struct CSObj {
    char d[0x18];
    ~CSObj();
};

struct Buffer {
    void* buf;
    WS name;
    CSObj cs;
    void Shutdown();
    void* Buf() const { return buf; }
    ~Buffer();
};

// FUNCTION: 00480100
Buffer::~Buffer()
{
    Shutdown();
    if (DAT_01268e54) {
        memset(DAT_01268e54->data, 0, 0x80000);
        DAT_01268e54->f50 = 0;
    }
    DAT_01268e54 = 0;
    Mem_FreeOrRelease(Buf(), DAT_011e86d8);
    buf = 0;
}
