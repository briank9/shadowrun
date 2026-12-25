// STATUS: MATCH
// NAME: IO::DynamicStream::DeletingDestructor
// DOES: [Files] Destroys a stream, frees the memory it has written to and its own memory if asked to.
// FLAGS: /O2 /Gy /EHs-c-
extern void* g_heap_00490570;
void __stdcall Mem_FreeOrRelease_00490570(void* p, void* heap);
struct Stream_490570 {
    int pad4; int pad8; void* m_0c;
    virtual ~Stream_490570() {}
    static void operator delete(void* p) { Mem_FreeOrRelease_00490570(p, g_heap_00490570); }
};
struct DynamicStream_490570 : Stream_490570 {
    virtual ~DynamicStream_490570();
};
DynamicStream_490570::~DynamicStream_490570() {
    Mem_FreeOrRelease_00490570(m_0c, g_heap_00490570);
}
// FUNCTION: 00490570 ??_GDynamicStream_490570@@UAEPAXI@Z
