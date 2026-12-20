// STATUS: 27.8% single return path with placement new; EH frame and register allocation differ
// FLAGS: /O2 /Gy /EHsc /MD
inline void* operator new(unsigned int, void* p) { return p; }
typedef unsigned int size_t;
extern "C" size_t __cdecl strnlen(const char* str, size_t maxCount);
extern "C" char* __cdecl strtok_s(char* str, const char* delim, char** context);
extern "C" long __stdcall InterlockedDecrement(long volatile* lpAddend);
extern void* g_heap;
void __cdecl Mem_FreeOrRelease(void* p, void* heap);

struct MyStr {
    char* m_str;
    MyStr() : m_str(0) {}
    MyStr(const char* s, size_t n);
    ~MyStr() {
        if (m_str) {
            long* ref = (long*)(m_str - 4);
            if (InterlockedDecrement(ref) == 0) {
                Mem_FreeOrRelease(ref, g_heap);
            }
        }
    }
    MyStr* GetNthToken(MyStr* out, int idx, const char* delim) const;
};

// FUNCTION: 00469ab0
MyStr* MyStr::GetNthToken(MyStr* out, int idx, const char* delim) const {
    char* ctx = 0;
    const char* src = m_str;
    if (!src) {
        out->m_str = 0;
        return out;
    }
    const char* d = delim ? delim : " \t,";
    size_t len = strnlen(src, 0x7fffffff);
    MyStr copy(src, len + 1);
    char* tok = strtok_s(copy.m_str, d, &ctx);
    for (int i = 0; i < idx; ++i) {
        tok = strtok_s(0, d, &ctx);
        if (!tok) {
            break;
        }
    }
    if (!tok) {
        out->m_str = 0;
    } else {
        size_t tlen = strnlen(tok, 0x7fffffff);
        new (out) MyStr(tok, tlen + 1);
    }
    return out;
}
