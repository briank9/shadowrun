// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates settings for the silence source with memory from the given allocator, or returns null.
// NAME: Wwise::SilenceParams_Create
struct Pool { virtual void* Malloc(unsigned size); };
struct Obj { void** vt; int sub; };
extern void* g_vtDerived[];
extern void* g_vtBase[];
__declspec(dllimport) void __stdcall Wwise_SubInit(void* p);

// FUNCTION: 00a11140
Obj* Wwise_Create_00a11140(Pool* pool)
{
    Obj* p = (Obj*)pool->Malloc(0x28);
    if (p) {
        p->vt = g_vtBase;
        Wwise_SubInit(&p->sub);
        p->vt = g_vtDerived;
        return p;
    }
    return 0;
}
