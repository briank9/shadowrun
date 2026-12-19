// STATUS: 21.3% WStr/Str EH frame and cookie layout differ
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) int __stdcall GetUserNameA(char* buf, unsigned long* size);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* addend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* addend);
extern void* g_freeTag;
extern "C" void Mem_FreeOrRelease(void* p, void* tag) throw();

struct WStr {
    char* m_data;

    WStr(const char* s);
    void assign(const wchar_t* s);
    ~WStr() {
        if (m_data) {
            if (InterlockedDecrement((long*)(m_data - 4)) == 0) {
                Mem_FreeOrRelease(m_data - 4, g_freeTag);
            }
        }
    }
    WStr& operator=(const WStr& o) {
        if (m_data) {
            if (InterlockedDecrement((long*)(m_data - 4)) == 0) {
                Mem_FreeOrRelease(m_data - 4, g_freeTag);
            }
        }
        m_data = o.m_data;
        if (m_data) {
            InterlockedIncrement((long*)(m_data - 4));
        }
        return *this;
    }
};

struct Str {
    char* m_data;
    Str(const char* s);
    WStr toWide(WStr* out);
    ~Str() {
        if (m_data) {
            if (InterlockedDecrement((long*)(m_data - 4)) == 0) {
                Mem_FreeOrRelease(m_data - 4, g_freeTag);
            }
        }
    }
};

// FUNCTION: 00672c20
extern "C" void User_GetNameOrUnavailable(WStr* out) {
    char buf[260];
    unsigned long len = 0x101;
    if (GetUserNameA(buf, &len)) {
        Str s(buf);
        WStr tmp(0);
        *out = s.toWide(&tmp);
    } else {
        out->assign(L"unavailable");
    }
}
