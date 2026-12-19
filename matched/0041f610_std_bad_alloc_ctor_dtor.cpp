// FUNCTION: 0x0041f610
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
#include <new>
#include <exception>

extern "C" void* __stdcall Mem_AllocWithTlsHeap(unsigned int sz, void* heap);
extern void* g_defaultHeap;

struct CSRNavButton {
    void* m_p1;
    int m_p2;
    virtual ~CSRNavButton();
    CSRNavButton(void* p1) : m_p1(0), m_p2(0) {
        m_p1 = p1;
    }
};

int __stdcall CreateSRNavButton(void* p1, CSRNavButton** out) {
    *out = 0;
    void* mem = Mem_AllocWithTlsHeap(sizeof(CSRNavButton), g_defaultHeap);
    if (!mem) {
        throw std::bad_alloc("bad allocation");
    }
    CSRNavButton* b = new (mem) CSRNavButton(p1);
    *out = b;
    return 0;
}
