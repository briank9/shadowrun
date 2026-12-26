// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [UI] Returns the descriptions of the properties of a nine-grid image (texture, four border sizes, ...) and builds them at the first use.
// NAME: XuiNineGrid_GetPropertyDefs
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

inline DWORD Zero() { return 0; }
const void* Singleton_GetVariantFive();
const void* Singleton_GetVariantTypeThreeZero();
const void* GetSingleton_01987750();
int __stdcall Prop_SetFromVariantType5(void*, void*, void*);
int __stdcall Prop_SetLeftOffset(void*, void*, void*);
int __stdcall Prop_SetTopOffset(void*, void*, void*);
int __stdcall Prop_SetRightOffset(void*, void*, void*);
int __stdcall Prop_SetBottomOffset(void*, void*, void*);
int __stdcall Prop_SetFieldAt0x20Tag1(void*, void*, void*);

// FUNCTION: 00b7aa14
const XUIElementPropDef* __stdcall Desc_TextureFileNameProps(DWORD* count)
{
    static XUIElementPropDef props[] = {
        { 8, Zero(), 8, 0, L"TextureFileName", 5, Singleton_GetVariantFive(), 0, 0, (void*)Prop_SetFromVariantType5, 0, 0, L"FilePathEditor(0)" },
        { 8, 1, 0xc, 0, L"LeftOffset", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, (void*)Prop_SetLeftOffset },
        { 8, 2, 0x10, 0, L"TopOffset", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, (void*)Prop_SetTopOffset },
        { 8, 3, 0x14, 0, L"RightOffset", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, (void*)Prop_SetRightOffset },
        { 8, 4, 0x18, 0, L"BottomOffset", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, (void*)Prop_SetBottomOffset },
        { 8, 5, 0x20, 0, L"NoCenter", 1, GetSingleton_01987750(), 0, 0, (void*)Prop_SetFieldAt0x20Tag1 },
    };
    *count = 6;
    return props;
}
