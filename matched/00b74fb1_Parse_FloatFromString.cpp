// STATUS: 39.0% sscanf into the union param slot; push ebp frame needs /Oy- but then 21.7
// FLAGS: /O2 /Gy
typedef long HRESULT;
extern "C" int __cdecl sscanf(const char* s, const char* fmt, ...);
void __stdcall Store_FloatOut(void* out, float v);

union FloatArg {
    const char* s;
    float f;
};

// FUNCTION: 00b74fb1
HRESULT __stdcall Parse_FloatFromString(FloatArg a, void* out) {
    int n = sscanf(a.s, "%f", &a.f);
    if (n < 1) return 0x80300003;
    Store_FloatOut(out, a.f);
    return 0;
}
