// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads the properties of an element from a menu file, first those of its parent classes; hands out their number.
// NAME: XuiFile_ReadClassProperties
struct Rect16 { int v[4]; };

long __stdcall Get_FieldOrInvalidArg(void* h, void** out);                    // 0xb754e4
long __stdcall Handle_GetPairFields(void* h, void** a, int* b);               // 0xb75776
long __stdcall Bin_ParseNode(void* a, int b, Rect16* out, int p3, int p4, int p5, int* count, int p7); // 0xb98319

// FUNCTION: 00b98585
long __stdcall List_CountRecursive(void* h, Rect16* out, int p3, int p4, int p5, int* count, int p7)
{
    *count = 0;
    void* child;
    long hr = Get_FieldOrInvalidArg(h, &child);
    if (hr < 0)
        return hr;
    if (child) {
        int n;
        hr = List_CountRecursive(child, out, p3, p4, p5, &n, p7);
        if (hr < 0)
            return hr;
        if (out)
            out += n;
        *count += n;
    }
    void* a;
    int b;
    hr = Handle_GetPairFields(h, &a, &b);
    if (hr < 0)
        return hr;
    {
        int m = 0;
        hr = Bin_ParseNode(a, b, out, p3, p4, p5, &m, p7);
        if (hr < 0)
            return hr;
        *count += m;
    }
    return 0;
}
