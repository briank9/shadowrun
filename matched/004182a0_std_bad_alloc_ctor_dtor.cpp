// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Called by the menu system to create the player list of the statistics screen.
// NAME: XuiClass_StatsList_CreateInstance
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* DAT_011e86d8;

struct XObj {
    XObj();                 // 0x441b80
    int vptr_pad;           // +0x00
    void* m_hObj;           // +0x04
    int m_08;
    int m_0c;
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    static long __stdcall CreateInstance(void* hObj, void** ppvObj);
};

// FUNCTION: 004182a0
long __stdcall XObj::CreateInstance(void* hObj, void** ppvObj) {
    *ppvObj = 0;
    XObj* p = new XObj;
    if (!p)
        return 0x8007000e;
    p->m_hObj = hObj;
    *ppvObj = p;
    return 0;
}
