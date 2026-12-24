// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Rendering] Destroys the video settings and frees their memory when asked to.
// NAME: VideoSettings::DeletingDestructor
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern int g_sbInUse;
struct Sb {
    int pad_0[2];
    int* a0;
    int* a1;
    int* a2;
    int pad_14;
    int* b0;
    int* b1;
    int* b2;
    Sb* Destroy(unsigned flags);
};
// FUNCTION: 006f6f10
Sb* Sb::Destroy(unsigned flags) {
    g_sbInUse = 0;
    if (b0) Mem_FreeOrRelease(b0, g_heap);
    { int*& q = b0; q = 0; }
    { int*& q = b1; q = 0; }
    { int*& r = b2; r = 0; }
    if (a0) Mem_FreeOrRelease(a0, g_heap);
    a0 = 0;
    a1 = 0;
    a2 = 0;
    if (flags & 1) Mem_FreeOrRelease(this, g_heap);
    return this;
}
