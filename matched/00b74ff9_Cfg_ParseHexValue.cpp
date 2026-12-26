// FLAGS: /O1 /Gy /EHsc /Oy-
// FUNCTION: 0x00b74ff9
// STATUS: MATCH (100.0%)
// DOES: [UI] Reads a colour in the form 0x12345678 as a property value.
// NAME: XuiParse_Color
extern "C" int __cdecl swscanf(const wchar_t* s, const wchar_t* fmt, ...);
extern void __stdcall Variant_SetTypeSixValue(void* out, unsigned int val);
int __stdcall Cfg_ParseHexValue(const wchar_t* s, void* out) {
    if (swscanf(s, L"0x%08x", &s) < 1) {
        return 0x80300003;
    }
    Variant_SetTypeSixValue(out, (unsigned int)s);
    return 0;
}
