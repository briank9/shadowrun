// STATUS: MATCH
// DOES: [Debug] Returns the channel of the network log with a given name.
// NAME: Netlib::Log::GetChannel
// 0x633530 is a thiscall LogNode member: this = root and root also passed as the parent arg.
extern "C" __declspec(dllimport) size_t strnlen(const char* s, size_t maxlen);
extern "C" __declspec(dllimport) int strcpy_s(char* d, size_t n, const char* s);
extern "C" __declspec(dllimport) int _strlwr_s(char* s, size_t n);
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned int size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
struct LogNode { int Register(char* path, LogNode* parent); };
extern LogNode* g_logRoot;

// FUNCTION: 00633890
int Str_LowerHashName(const char* name)
{
    while (*name == ':' && *name)
        ++name;
    size_t n = strnlen(name, 0x7fffffff) + 1;
    Allocator* a = g_allocator;
    char* buf = (char*)a->Alloc(n, MemTag(0x12));
    strcpy_s(buf, n, name);
    _strlwr_s(buf, n);
    int r = g_logRoot->Register(buf, g_logRoot);
    Allocator* b = g_allocator;
    b->Free(buf, MemTag(0x12));
    return r;
}
