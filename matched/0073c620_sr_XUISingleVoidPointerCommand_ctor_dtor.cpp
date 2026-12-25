// STATUS: MATCH
// DOES: [Core] Destructor: frees the memory that the pointer at offset 0xc refers to and sets the vtables of the class and of its base class.
// Destructor: vptr = DynamicStream vtable, frees the buffer at +0xc with the global heap tag, vptr = Stream vtable.
extern char vftable_DynamicStream[];
extern char vftable_Stream[];
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
namespace IO {
struct DynamicStream {
    void* vptr;
    char pad_4[8];
    void* f0c;
    void ctor_dtor();
};
}
// FUNCTION: 0073c620
void IO::DynamicStream::ctor_dtor() {
    vptr = vftable_DynamicStream;
    Mem_FreeOrRelease(f0c, g_heap);
    vptr = vftable_Stream;
}
