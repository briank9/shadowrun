// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [UI] Returns the property "BlendMode" of a menu element.
// NAME: XuiElementGetBlendMode
typedef long HRESULT;
extern int g_lookupHeap;
void* __stdcall Lookup_ResolveHandle(void* h, int heap);

// FUNCTION: 00b8153c
HRESULT __stdcall Xui_GetPropertyOut0xE8(void* h, unsigned* out) {
    HRESULT hr;
    if (out == 0) {
        hr = 0x80070057;
    } else {
        char* p = (char*)Lookup_ResolveHandle(h, g_lookupHeap);
        if (p == 0) {
            hr = 0x80300016;
        } else {
            *out = *(unsigned*)(p + 0xe8);
            hr = 0;
        }
    }
    return hr;
}
