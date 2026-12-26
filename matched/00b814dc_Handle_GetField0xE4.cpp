// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [UI] Returns the property "Anchor" of a menu element.
// NAME: XuiElementGetAnchor
typedef long HRESULT;
extern int g_lookupHeap;
void* __stdcall Lookup_ResolveHandle(void* h, int heap);

// FUNCTION: 00b814dc
HRESULT __stdcall Handle_GetField0xE4(void* h, unsigned* out) {
    HRESULT hr;
    if (out == 0) {
        hr = 0x80070057;
    } else {
        char* p = (char*)Lookup_ResolveHandle(h, g_lookupHeap);
        if (p == 0) {
            hr = 0x80300016;
        } else {
            *out = *(unsigned*)(p + 0xe4);
            hr = 0;
        }
    }
    return hr;
}
