// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Called by the menu system to create the list of names on the credits screen.
// NAME: CXUICreditsList::CreateInstance
// XUI factory: *ppvObj = 0; new CXUICreditsList (0x18 bytes, inline ctor with a std::vector member -> EH frame kept, state store folded away).
#define _SECURE_SCL 0
#include <new>
#include <vector>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* DAT_011e86d8;

struct CXUICreditsList {
    void* m_hObj;       // +0x04
    std::vector<int> m_items;   // +0x08 (allocator), +0x0c..0x14 pointers
    CXUICreditsList() : m_hObj(0) {}
    virtual void v0();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    static long __stdcall CreateInstance(void* hObj, void** ppvObj);
};

// FUNCTION: 00425ae0
long __stdcall CXUICreditsList::CreateInstance(void* hObj, void** ppvObj) {
    *ppvObj = 0;
    CXUICreditsList* p = new CXUICreditsList;
    p->m_hObj = hObj;
    *ppvObj = p;
    return 0;
}
