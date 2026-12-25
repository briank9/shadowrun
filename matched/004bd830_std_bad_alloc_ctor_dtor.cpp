// STATUS: MATCH
// DOES: [Files] Creates the command that reads a large range of a file.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* g_heap;
extern void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);

struct MegaReadCommand {
    char data[0x2c];
    MegaReadCommand(int, int, int, int) throw();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
};

// FUNCTION: 004bd830
MegaReadCommand* createCommand(int a, int b, int c, int d) {
    return new MegaReadCommand(a, b, c, d);
}
