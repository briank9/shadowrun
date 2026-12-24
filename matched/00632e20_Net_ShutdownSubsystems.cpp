// STATUS: MATCH
// DOES: [Network] Shuts the whole network code down.
// NAME: Netlib_Shutdown
extern "C" __declspec(dllimport) unsigned int __stdcall timeEndPeriod(unsigned int);

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1();
    virtual void Shutdown();                     // +0x8
    virtual void s3();
    virtual void Free(void* p, Tag tag);         // +0x10
};
extern Allocator* g_alloc;                       // 0x153caa8

struct NetCS { void Enter(); };                  // 0x658720
extern NetCS g_netCS;                            // 0x127a000
void __cdecl Network_CheckLockHoldTime(void);    // 0x631560
struct NetLockGuard {
    NetLockGuard() { g_netCS.Enter(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};

struct Service { void CheckInterval(); };        // 0x632c30
extern Service g_service;                        // 0x127a040
extern char g_serviceByte;                       // 0x127a040
extern char g_serviceActive;                     // 0x127a049
extern char g_serviceStop;                       // 0x127a04a
extern char g_shuttingDown;                      // 0x1279ff9

void __cdecl Dyconet_Shutdown(void);             // 0x647690
void __cdecl Slots_CloseActiveEntries(void);     // 0x636b00
struct O1 { void Close(); };                     // 0x6619e0
extern O1 g_o1;                                  // 0x10fc768
struct O2 { void Close(); };                     // 0x660bd0
extern O2 g_o2;                                  // 0x10f91c0
struct O3 { void Close(); };                     // 0x6395a0
extern O3* g_o3;                                 // 0x153cb1c
struct O4 { void Clear(); };                     // 0x6399d0
extern O4 g_o4;                                  // 0x153cc80
void __cdecl Stub_NoOp(void);                    // 0x663350
void __cdecl Ordinal_5311(void);                 // 0xbbb36e
void __cdecl Ordinal_2(void);                    // 0xbbb368
void __cdecl Ordinal_52(void);                   // 0xbbb362
struct O5 { void Close(); };                     // 0x633080
extern O5 g_o5;                                  // 0x153b580
struct O6 { void Reset(); };                     // 0x65ebe0
extern O6 g_o6;                                  // 0x127a0ec
struct O7 { void Stop(); };                      // 0x662cb0
extern O7 g_o7;                                  // 0x153ef88

struct Handle { ~Handle(); };                    // 0x667ce0
Handle* __cdecl Getter_GlobalHandle(void);       // 0x6678f0
struct Crypt { ~Crypt(); };                      // 0x65e920
extern Crypt* g_crypt;                           // 0x153df08
struct CS { void Destroy(); };                   // 0x633860
CS* __cdecl GetCS(void);                         // 0x633280

template<class T> inline void Delete(T* p, int tag)
{
    if (p) {
        p->~T();
        Allocator* a = g_alloc;
        a->Free(p, Tag(tag));
    }
}

// FUNCTION: 00632e20
void Net_ShutdownSubsystems()
{
    NetLockGuard lock;
    g_shuttingDown = 1;
    if (g_serviceActive) {
        g_serviceStop = 1;
        g_service.CheckInterval();
    }
    Dyconet_Shutdown();
    Slots_CloseActiveEntries();
    g_o1.Close();
    g_o2.Close();
    g_o3->Close();
    g_o4.Clear();
    Stub_NoOp();
    Ordinal_5311();
    Ordinal_2();
    Ordinal_52();
    g_o5.Close();
    g_o6.Reset();
    g_serviceByte = 0;
    g_o7.Stop();
    if (Getter_GlobalHandle())
        Delete(Getter_GlobalHandle(), 0x16);
    Delete(g_crypt, 0x10);
    GetCS()->Destroy();
    g_alloc->Shutdown();
    timeEndPeriod(1);
    g_shuttingDown = 0;
}
