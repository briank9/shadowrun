// STATUS: MATCH twin of 0041b540
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Called by the menu system to create the second list of the scoreboard.
// NAME: XUI::CSRScoreBoardList2::CreateInstance
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* DAT_011e86d8;

struct XBase {
    XBase();
    virtual ~XBase();
    void* m_hObj;       // +0x04
    int m_08;
    int m_0c;
};

struct XObj : XBase {
    XObj() {}
    virtual ~XObj();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    static long __stdcall CreateInstance(void* hObj, void** ppvObj);
};

// FUNCTION: 0041b5f0
long __stdcall XObj::CreateInstance(void* hObj, void** ppvObj) {
    *ppvObj = 0;
    XObj* p = new XObj;
    p->m_hObj = hObj;
    *ppvObj = p;
    return 0;
}
