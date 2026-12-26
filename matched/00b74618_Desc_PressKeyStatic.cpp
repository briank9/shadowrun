// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the description of the menu property "PressKey" with its editor and builds it at its first use.
// NAME: XuiPressKey_GetPropertyDef_00b74618
void* Singleton_GetDataBlock();

struct EditorItem {
    int a;
    int b;
    int kind;
    int c;
    const wchar_t* name;
    int type;
    void* data;
    int r0, r1, r2, r3, r4;
    const wchar_t* editor;
    __forceinline EditorItem(int k, const wchar_t* n, int t, const wchar_t* e)
    {
        b = 0;
        kind = k;
        c = 0;
        name = n;
        type = t;
        data = Singleton_GetDataBlock();
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = 0;
        editor = e;
    }
};

// FUNCTION: 00b74618
EditorItem* __stdcall Desc_PressKeyStatic(int* out)
{
    static EditorItem s(8, L"PressKey", 3, L"PressKeyEditor");
    *out = 1;
    return &s;
}
