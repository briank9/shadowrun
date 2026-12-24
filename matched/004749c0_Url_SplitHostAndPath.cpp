// STATUS: MATCH
// DOES: [Network] Splits a web address into server name, port and path.
// NAME: Url_Split
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
extern "C" __declspec(dllimport) int __cdecl atoi(const char*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct Slice { char* s; ~Slice() throw(); };
struct String {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    String(const String& o) : s(o.s) {
        if (s) InterlockedIncrement(Rc());
    }
    ~String() {
        if (s && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(s - 4, g_heap);
    }
    String& operator=(const String& o) {
        if (s && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(s - 4, g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    void Release() throw();
    void Assign(const String&) throw();
    void Assign(const Slice&) throw();
    Slice Tail(unsigned, unsigned);
    operator const char*() const { return s; }
    unsigned Len() const { return strnlen(s, 0x7fffffff); }
    String Mid(unsigned start, unsigned count);
    unsigned Find(char c) const {
        if (s) {
            unsigned n = Len();
            for (unsigned i = 0; i < n; ++i)
                if (s[i] == c) return i;
        }
        return -1;
    }
};

// FUNCTION: 004749c0
bool Url_SplitHostAndPath(const String& input, String& host, String& path, unsigned short& port)
{
    String url(input);
    if (url.Mid(0, 7) == "http://")
        url = url.Mid(7, url.Len() - 7);
    unsigned split = url.Find(':');
    if (split != -1) {
        host = url.Mid(0, split);
        url = url.Mid(split + 1, url.Len() - split - 1);
        split = url.Find('/');
        port = (unsigned short)atoi(url.Mid(0, split));
    } else {
        split = url.Find('/');
        host.Assign(url.Mid(0, split));
    }
    if (split < url.Len() && url[split] == '/') {
        path.Assign(url.Tail(split, url.Len() - split));
        url.Release();
        url.s = 0;
        return true;
    }
    return false;
}
