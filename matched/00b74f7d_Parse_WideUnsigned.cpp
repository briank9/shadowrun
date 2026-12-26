// FLAGS: /O1 /Gy /EHsc /Oy-
// FUNCTION: 0x00b74f7d
// STATUS: MATCH (100.0%)
// DOES: [UI] Reads a whole number without sign as a property value.
// NAME: XuiParse_Unsigned
extern "C" int __cdecl swscanf(const wchar_t* s, const wchar_t* fmt, ...);
extern void __stdcall Variant_SetTypeThreeValue(void* out, unsigned int val);
int __stdcall Parse_WideUnsigned(const wchar_t* s, void* out) {
    if (swscanf(s, L"%u", &s) < 1) {
        return 0x80300003;
    }
    Variant_SetTypeThreeValue(out, (unsigned int)s);
    return 0;
}
