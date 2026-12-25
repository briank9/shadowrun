// STATUS: MATCH
// DOES: [Data] Starts reading a shared text from memory and counts one more user of it.
// Str::Init: p = 0; p = *src; if (p) Free(p-4); b = false; return this
__declspec(dllimport) void __stdcall Imp_198b288(void* p);
struct Str {
    char* p;
    bool b;
    Str* Init(char** src);
};
// FUNCTION: 00476c30
Str* Str::Init(char** src) {
    p = 0;
    char* v = *src;
    p = v;
    if (v != 0) Imp_198b288(v - 4);
    b = false;
    return this;
}
