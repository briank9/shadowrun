// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the properties of an image (size mode, path, brush marks) and builds them at the first use.
// NAME: XuiImage_GetPropertyDefs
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
const void* Singleton_GetVariantFive();
int __stdcall Prop_SetValueAndFlagTag3B(void*, void*, void*);
int __stdcall Prop_ForwardIfTag5C(void*, void*, void*);
int __stdcall Prop_ForwardAfterLookupB(void*, void*, void*);

// FUNCTION: 00b7a68e
const XUIElementPropDef* __stdcall Props_GetDescriptorTable(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 8, 0, L"SizeMode", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, (void*)Prop_SetValueAndFlagTag3B, 0, 0, L"SizeModeEditor" },
        { 0x10, 1, 4, 0, L"ImagePath", 5, Singleton_GetVariantFive(), 0, 0, (void*)Prop_ForwardIfTag5C, 0, 0, L"FilePathEditor(0)" },
        { 0, 2, 0x84, 0, L"BrushFlags", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, (void*)Prop_ForwardAfterLookupB, 0, 0, L"BrushFlagsEditor" },
    };
    *pdwCount = 3;
    return propDefs;
}
