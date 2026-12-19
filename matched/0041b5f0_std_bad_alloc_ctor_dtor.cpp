// FUNCTION: 0x0041b5f0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
#include <new>
extern void* g_heap;                                         // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned bytes, void*); // 0x004665d0

struct BaseObj {
    virtual ~BaseObj();
    BaseObj(); // 0x44ed00
};

struct ScoreBoardList : BaseObj {
    int m_param;
    int m_pad[2];
    ScoreBoardList(int p) : m_param(p) {}
};

int __stdcall CreateScoreBoardList(int param, ScoreBoardList** out) {
    *out = 0;
    void* mem = Mem_AllocWithTlsHeap(0x10, g_heap);
    if (!mem) throw std::bad_alloc();
    *out = new (mem) ScoreBoardList(param);
    return 0;
}
