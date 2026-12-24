// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Reads an arrived message of the game and passes it to its handler.
// NAME: PCNetwork::PCNetworkManager::ReceiveMessage
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                              // 0x11e86d8

struct HeapSet {
    char pad[0x118];
    int idx;
    void* heaps[4];
    void* Cur() { void* const* p = &heaps[idx]; return *p; }
};
extern HeapSet* g_heapSet;                         // 0x1278c34

__forceinline void* AllocFrom(unsigned int n, void* const& h) { return Mem_AllocWithTlsHeap(n, h); }

struct Id { unsigned h; Id() : h(0x80000000) {} };
struct ElemBase {
    virtual void f0();
    char f4;
    char pad_5[0x3f];
    ElemBase() : f4(0) {}
};
struct Elem : Id, ElemBase {
    virtual void f0();
    Elem() {}
};

struct Entry {
    int a;
    int b;
    Elem elem;            // +0x08
    unsigned char kind;   // +0x50
    int size;             // +0x54
    int p58;              // +0x58
    int p5c;              // +0x5c
    void* buf;            // +0x60
    char rest[0x26c - 0x64];
    Entry() : a(0), b(0) { p5c = 0; size = 0; p58 = 0; buf = 0; }
    void Init(void* src);                          // 0x67e330
    __forceinline static void* operator new(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heapSet->Cur());
        if (p == 0) throw std::bad_alloc();
        return p;
    }
};

namespace Netlib {
struct Bitstream {
    void* vftable;
    int mode;
    unsigned char* data;
    int pad[9];
    unsigned char b30;
    unsigned char err;
    int pad2[1];
    Bitstream(unsigned int size, int a, int b);   // 0x65e170
    ~Bitstream();                                    // 0x65df80
    void BeginRead();                                // 0x65d160
    void End();                                      // 0x65d1c0
};
}
namespace Memory {
struct Bitstream : Netlib::Bitstream {
    Bitstream(unsigned int size, int a, int b) : Netlib::Bitstream(size, a, b) { vftable = &s_vt; }
    static void* s_vt;
};
}

struct NetMgr {
    bool Has(Elem* e);        // 0x680d80
    int Get(Elem* e);         // 0x680d90
};
extern NetMgr g_netMgr;       // 0x193e520
extern int g_netState;        // 0x193e588
extern char g_reportOn;       // 0x12790d5
extern char g_reportOff;      // 0x12791d9

struct Game {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51();
    virtual int GetTime();
};
extern Game* g_game;          // 0x1277b7c

struct Handler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Dispatch(int t, unsigned char kind, int client, Netlib::Bitstream* bs, int z);
    void Report(Netlib::Bitstream* bs, int client, unsigned char kind);   // 0x4cdc70
    void Receive(void* src);
};

// FUNCTION: 0067eb70
void Handler::Receive(void* src)
{
    Entry* e = new Entry;
    e->Init(src);
    Memory::Bitstream bs(e->size, e->p58, e->p5c);
    int client = 0;
    if (g_netState == 7 && g_netMgr.Has(&e->elem))
        client = g_netMgr.Get(&e->elem);
    if (g_reportOn && !g_reportOff)
        Report(&bs, client, e->kind);
    int t = g_game->GetTime();
    bs.BeginRead();
    Dispatch(t, e->kind, client, &bs, 0);
    bs.End();
    if (e->buf) Mem_FreeOrRelease(e->buf, g_heap);
    Mem_FreeOrRelease(e, g_heap);
}
