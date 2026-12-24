// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Registers the class Elemental::Camera so that it can be created by name and starts the clock of the cameras.
// NAME: Elemental::Camera::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_clockHeap;
extern void* g_tlsHeap;
extern void* g_strHeap;

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};

namespace Generic {
struct Clock {
    virtual void v0();
    virtual void Start();
    Clock* parent;
    Clock* next;
    Clock* child;
    int active;
    double t0;
    double t1;
    Clock(Clock* p) throw();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_clockHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct FrameClock : Clock {
    double a, b, scale, c, rate, step;
    FrameClock(Clock* p, double r, double s) : Clock(p) {
        a = 0; b = 0; scale = 1.0; c = 0; rate = r; step = s;
    }
    virtual void v0();
};
}
extern Generic::Clock* g_clock;
extern Generic::Clock* g_camClock;

extern int g_01279b84;
extern char g_00f280dc[];

struct ClassData {
    virtual void v0();
    int pad_4[7];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct NodeClassData : ClassData {
    int f_20;
    NodeClassData(const WString& name, int a1, int a2, int a3, int a4, int a5)
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = 0; }
    virtual void v0();
};
extern NodeClassData* g_01279920;

// FUNCTION: 0053e0c0
void Init_Elemental_Camera()
{
    g_camClock = new Generic::FrameClock(g_clock, 0.0, 0.25);
    g_camClock->Start();
    g_01279920 = new NodeClassData(WString(L"Elemental::Camera"), g_01279b84, 7, 4, 0, (int)g_00f280dc);
}
