// STATUS: MATCH flags /O1 /Oy- /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads a number as a property value.
// NAME: XuiParse_Float
typedef long HRESULT;
extern "C" int __cdecl sscanf(const char* s, const char* fmt, ...);
void __stdcall Store_FloatOut(void* out, float v);

union FloatArg {
    const char* s;
    float f;
};

// FUNCTION: 00b74fb1
HRESULT __stdcall Parse_FloatFromString(FloatArg a, void* out) {
    int n = sscanf(a.s, "%", &a.f);
    if (n < 1) return 0x80300003;
    Store_FloatOut(out, a.f);
    return 0;
}
