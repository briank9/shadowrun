// STATUS: 21.2% 21.2% throw bad_alloc EH layout differs
extern void* __cdecl Mem_Alloc(unsigned int sz, int tag);
extern char g_bad_alloc_str[];
extern char g_bad_alloc_vt[];
struct Exception {
    void* vt; int m4, m8;
    __declspec(dllimport) Exception(const char* const& msg, int flag);
};
// FUNCTION: 00402a00
void* __cdecl op_new(unsigned int sz, const int* tag) {
    void* p = Mem_Alloc(sz, *tag);
    if (!p) {
        const char* s = g_bad_alloc_str;
        Exception e(s, 1);
        e.vt = g_bad_alloc_vt;
        throw e;
    }
    return p;
}
