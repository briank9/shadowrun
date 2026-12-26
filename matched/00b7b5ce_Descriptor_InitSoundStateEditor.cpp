// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 4 properties of a sound (state, loop, finish, volume) and builds them at the first use.
// NAME: XuiSound_GetPropertyDefs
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
const void* Singleton_GetVariantTypeTwo();         // 0x00b79b38
const void* GetSingleton_01987750();               // 0x00b77e26
const void* Singleton_GetFloatMinus12();           // 0x00b79b65
int __stdcall Obj_SetFieldChecked(void*, void*, void*);   // 0x00b98f38
int __stdcall Prop_ReadStringTag4(void*, void*, void*);   // 0x00b7b58f
inline DWORD Zero() { return 0; }

// FUNCTION: 00b7b5ce
const XUIElementPropDef* __stdcall Descriptor_InitSoundStateEditor(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 4, 0, L"State", 3, Singleton_GetVariantTypeTwo(), 0, 0, (void*)Obj_SetFieldChecked, 0, 0, L"SoundStateEditor" },
        { 8, 1, 8, 4, L"Loop", 1, GetSingleton_01987750() },
        { 8, 2, 8, 8, L"Finish", 1, GetSingleton_01987750() },
        { 0, 3, 0xc, 0, L"Volume", 4, Singleton_GetFloatMinus12(), 0, 0, (void*)Prop_ReadStringTag4 },
    };
    *pdwCount = 4;
    return propDefs;
}
