// STATUS: MATCH
// DOES: [Particles] Destroys the manager for effects with very many particles.
// NAME: PixelStorm::ParticleManager::~ParticleManager
struct _CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_CRITICAL_SECTION_*);

extern int g_memTag;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct ListA {
    int alloc;
    void* head;
    int size;
    void Clear() throw();
    ~ListA() { Clear(); Mem_FreeOrRelease(head, g_memTag); head = 0; }
};
struct ListB {
    int alloc;
    void* head;
    int size;
    void Clear() throw();
    ~ListB() { Clear(); Mem_FreeOrRelease(head, g_memTag); head = 0; }
};

struct Obj {
    ListA a;      // 0x00
    ListB b;      // 0x0c
    ListB c;      // 0x18
    char pad[0x3c - 0x24];
    void* buf;    // 0x3c
    int pad40;
    _CRITICAL_SECTION_ cs; // 0x44
    ~Obj();
};

// FUNCTION: 006b3770 ??1Obj@@QAE@XZ
Obj::~Obj()
{
    DeleteCriticalSection(&cs);
    if (buf)
        Mem_FreeOrRelease(buf, g_memTag);
}
