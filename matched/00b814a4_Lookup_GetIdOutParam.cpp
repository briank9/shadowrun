// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [UI] Returns the value at +0x08 of a menu element (use not known).
// NAME: XuiElement_GetValue08_00b814a4
typedef long HRESULT;
extern int g_lookupHeap;
void* __stdcall Lookup_ResolveHandle(void* h, int heap);

// FUNCTION: 00b814a4
HRESULT __stdcall Lookup_GetIdOutParam(void* h, unsigned* out) {
    HRESULT hr;
    if (out == 0) {
        hr = 0x80070057;
    } else {
        *out = 0;
        char* p = (char*)Lookup_ResolveHandle(h, g_lookupHeap);
        if (p == 0) {
            hr = 0x80300016;
        } else {
            *out = *(unsigned*)(p + 0x8);
            hr = 0;
        }
    }
    return hr;
}
