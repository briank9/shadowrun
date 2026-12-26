// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 3 properties of an image presenter (size mode, data link, brush marks) and builds them at the first use.
// NAME: XuiImagePresenter_GetPropertyDefs
typedef unsigned long DWORD;
typedef const wchar_t* LPCWSTR;

struct XUIOBJ;
typedef int (__stdcall *PFN_CUSTOMPROP)(void*, void*, void*);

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

const void* Singleton_GetVariantTypeThreeZero();
inline DWORD Zero() { return 0; }
int __stdcall Prop_SetValueAndFlagTag3(void*, void*, void*);
int __stdcall Prop_ForwardAfterLookup(void*, void*, void*);

// FUNCTION: 00b77627
const XUIElementPropDef* __stdcall Prop_InitSizeModeDescriptors(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 8, 0, L"SizeMode", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, (void*)Prop_SetValueAndFlagTag3, 0, 0, L"SizeModeEditor" },
        { 0, 1, 0x90, 0, L"DataAssociation", 3, Singleton_GetVariantTypeThreeZero() },
        { 0, 2, 0x84, 0, L"BrushFlags", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, (void*)Prop_ForwardAfterLookup, 0, 0, L"BrushFlagsEditor" },
    };
    *pdwCount = 3;
    return propDefs;
}
