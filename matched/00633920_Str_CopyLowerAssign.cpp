// STATUS: MATCH
// DOES: [Debug] Prepares an entry point for a channel of the network log with a given importance.
// NAME: Netlib::LogSource::LogSource
extern "C" __declspec(dllimport) size_t strnlen(const char* s, size_t maxlen);
extern "C" __declspec(dllimport) int strncpy_s(char* d, size_t n, const char* s, size_t count);
extern "C" __declspec(dllimport) int _strlwr_s(char* s, size_t n);
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned int size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
int Str_LowerHashName(const char* name);

struct Logger {
    int field, id, level;
    Logger(int level, const char* name);
};

// FUNCTION: 00633920
Logger::Logger(int l, const char* name) {
    size_t n = strnlen(name, 0x7fffffff) + 1;
    Allocator* a = g_allocator;
    char* buf = (char*)a->Alloc(n, MemTag(0x12));
    strncpy_s(buf, n, name, n);
    buf[n - 1] = 0;
    _strlwr_s(buf, n);
    level = l;
    id = Str_LowerHashName(buf);
    Allocator* b = g_allocator;
    b->Free(buf, MemTag(0x12));
}
