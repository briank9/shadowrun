// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Starts the system of classes and objects.
// NAME: ObjectSystem_Init
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_RingHeap;
extern int g_InitCount;
void Subsystem_AddRef();
void Init_A();
void Init_B();
void Init_C();
void Global_ClearFlag5c();
void Init_D();
void Init_E();

struct CriticalRing {
    int data[14];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_RingHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    CriticalRing() throw();
};

// FUNCTION: 0048e0e0
int Subsystem_Init()
{
    if (g_InitCount++ == 0) {
        Subsystem_AddRef();
        new CriticalRing;
        Init_A();
        Init_B();
        Init_C();
        Global_ClearFlag5c();
        Init_D();
        Init_E();
    }
    return g_InitCount;
}
