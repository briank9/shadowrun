// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a Windows COM text from a normal text.
// NAME: ComText_Create
// _bstr_t-style wrapper ctor: m_Data = new Data_t(s) (game operator new), Data_t(const wchar_t*) inline:
// m_str = 0, m_RefCount = 1, m_wstr = SysAllocString(s), _com_issue_error(E_OUTOFMEMORY) on failure.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) wchar_t* __stdcall SysAllocString(const wchar_t* s);
void __stdcall _com_issue_error(long hr);

struct Data_t {
    wchar_t* m_wstr;
    char* m_str;
    unsigned long m_RefCount;
    Data_t(const wchar_t* s) : m_str(0), m_RefCount(1) {
        m_wstr = SysAllocString(s);
        if (m_wstr == 0 && s != 0)
            _com_issue_error(0x8007000e);
    }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct BStr {
    Data_t* m_Data;
    BStr(const wchar_t* s);
};

// FUNCTION: 00673e10
BStr::BStr(const wchar_t* s) : m_Data(new Data_t(s)) {
}
