// STATUS: MATCH
// DOES: [Network] Creates the order to run a script on the server; raises an out of memory error when there is no memory.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_Heap;

struct CExecuteScriptRequest988470 {
    int data[23];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_Heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    CExecuteScriptRequest988470(int, int, int);
};

struct Factory {
    CExecuteScriptRequest988470* Create(int a0, int a1, int a2);
};

// FUNCTION: 00985c40
CExecuteScriptRequest988470* Factory::Create(int a0, int a1, int a2)
{
    return new CExecuteScriptRequest988470(a0, a1, a2);
}
