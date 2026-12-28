// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [App] Frees nine global records of registered classes and deletes one global object when the game ends.
// NAME: Adept_ReleaseClassObjects_0050b3d0
struct Obj50b { virtual ~Obj50b(); };
extern void* g_heap;
extern void* g_p0; extern void* g_p1; extern void* g_p2;
extern void* g_p3; extern void* g_p4; extern void* g_p5;
extern void* g_p6; extern void* g_p7; extern void* g_p8;
extern Obj50b* g_obj;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
// FUNCTION: 0050b3d0
void __cdecl Cleanup_0050b3d0() {
    Mem_FreeOrRelease(g_p0, g_heap);
    Mem_FreeOrRelease(g_p1, g_heap);
    Mem_FreeOrRelease(g_p2, g_heap);
    Mem_FreeOrRelease(g_p3, g_heap);
    Mem_FreeOrRelease(g_p4, g_heap);
    Mem_FreeOrRelease(g_p5, g_heap);
    Mem_FreeOrRelease(g_p6, g_heap);
    Mem_FreeOrRelease(g_p7, g_heap);
    Mem_FreeOrRelease(g_p8, g_heap);
    if (g_obj)
        delete g_obj;
    g_obj = 0;
}
