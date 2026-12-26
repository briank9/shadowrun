// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates settings for the tone generator with memory from the given allocator, or returns null.
// NAME: Wwise::ToneGeneratorParams_Create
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
