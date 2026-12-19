// STATUS: 20.7% esi/ebp register choice and strlen/memcpy calling convention
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) unsigned __cdecl strlen_imp(const char*);
extern "C" void* __cdecl alloc_fn(unsigned);
extern "C" __declspec(dllimport) void* __cdecl memcpy_imp(void*, const void*, unsigned);
// FUNCTION: 004521e0
int __cdecl dup_str(char** out, const char* s) {
    *out = 0;
    if (s && *s) {
        unsigned n = strlen_imp(s) + 1;
        char* p = (char*)alloc_fn(n);
        *out = p;
        if (!p) {
            return 0x8007000e;
        }
        memcpy_imp(p, s, n);
    }
    return 0;
}
