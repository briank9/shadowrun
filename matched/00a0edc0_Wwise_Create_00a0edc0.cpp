// STATUS: 95.7% only the register of the &p->sub argument differs (lea eax vs lea ecx); round-robin shift not found
// FLAGS: /O1 /Gy
struct Pool { virtual void* Malloc(unsigned size); };
struct Obj { void** vt; int sub; };
extern void* g_vtDerived[];
extern void* g_vtBase[];
__declspec(dllimport) void __stdcall Wwise_SubInit(void* p);

// FUNCTION: 00a0edc0
Obj* Wwise_Create_00a0edc0(Pool* pool)
{
    Obj* p = (Obj*)pool->Malloc(0x60);
    if (p) {
        p->vt = g_vtBase;
        Wwise_SubInit(&p->sub);
        p->vt = g_vtDerived;
        return p;
    }
    return 0;
}
