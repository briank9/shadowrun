// STATUS: MATCH
// NAME: SharedString_CreateFromBytes
// DOES: [Text] Creates the memory for a text of the given size in bytes with a reference count of 1 and copies the text into it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
extern void* g_heap;
extern void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
struct Buffer {
    char* data;
    void assign(const void*, unsigned);
};

// FUNCTION: 004672b0
void Buffer::assign(const void* source, unsigned bytes) {
    void* p = Mem_AllocWithTlsHeap(bytes + 4, g_heap);
    if (!p)
        throw std::bad_alloc();
    data = (char*)p;
    *(int*)data = 1;
    data += 4;
    memcpy_s(data, bytes, source, bytes);
}
