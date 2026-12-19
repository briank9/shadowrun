// STATUS: PARTIAL (42.3%)
// FLAGS: /O2 /Oy /Gy /EHs
extern "C" void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern "C" void* g_11e86d8;

namespace std {
class __declspec(dllimport) exception {
public:
    exception(const char* const&, int);
    virtual ~exception();
    const char* _m_what;
    int _m_doFree;
};
class bad_alloc : public exception {
public:
    bad_alloc(const char* msg = "bad allocation") : exception(msg, 1) {}
};
}

struct Obj {
    virtual ~Obj() {}
    int m_1;
    int m_2;
    void* m_3;
    Obj();
};

// FUNCTION: 0044ed00
Obj::Obj() : m_1(0), m_2(0), m_3(0)
{
    void* p = Mem_AllocWithTlsHeap(0x1a700, g_11e86d8);
    if (p == 0) {
        throw std::bad_alloc();
    }
    m_3 = p;
}
