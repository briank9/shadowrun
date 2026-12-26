// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 4 properties of a figure (stroke, fill, closed, points) and builds them at the first use.
// NAME: XuiFigure_GetPropertyDefs
typedef unsigned long DWORD;
typedef const wchar_t* LPCWSTR;

struct XUIElementPropDef {
    DWORD dwFlags;
    DWORD dwId;
    DWORD dwOffset;
    DWORD dwExtra;
    LPCWSTR szPropName;
    DWORD dwPropType;
    const void* pDefaultValue;
    void* pfnSetCustom;
    void* pfnGetCustom;
    void* pfnGetPropDef;
    void* pfnGetCount;
    void* pfnGetDefault;
    LPCWSTR szPropertyEditor;
};

inline DWORD Zero() { return 0; }
int __stdcall Shape_GetStrokePropDef(void*, void*, void*);   // 0x00b7897d
int __stdcall Shape_GetFillPropDef(void*, void*, void*);     // 0x00b78e57
extern void* g_pointsCustom[];                               // 0x01165e9c

// FUNCTION: 00b792b9
const XUIElementPropDef* __stdcall Shape_InitPathStyleTable(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 0xa0, 0, L"Stroke", 9, 0, 0, 0, 0, (void*)Shape_GetStrokePropDef },
        { 0, 1, 0x14, 0, L"Fill", 9, 0, 0, 0, 0, (void*)Shape_GetFillPropDef },
        { 2, 2, 200, 2, L"Closed", 1, 0 },
        { 2, 3, 4, 0, L"Points", 10, 0, (void*)g_pointsCustom },
    };
    *pdwCount = 4;
    return propDefs;
}
