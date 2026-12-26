// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 7 properties of a slider (range, value, step, direction, speed-up) and builds them at the first use.
// NAME: XuiSlider_GetPropertyDefs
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

const void* Singleton_GetOrInitTable();
const void* Singleton_GetXuiStaticObj();
const void* Singleton_GetVariantInt1();
const void* GetSingleton_01987750();
const void* Singleton_GetVariantTypeThreeZero();
int __stdcall Obj_SetValueIfTypeTwo(void*, void*, void*);
int __stdcall Prop_SetIntFieldAt0x14Tag2(void*, void*, void*);
int __stdcall Prop_SetSliderValueTag2(void*, void*, void*);
int __stdcall Xui_SetIntAttribute(void*, void*, void*);
int __stdcall Prop_GetBoolFlag0x48(void*, void*, void*);
int __stdcall Prop_SetBoolFlag0x48(void*, void*, void*);

// FUNCTION: 00b7a16b
const XUIElementPropDef* __stdcall PropTable_InitDescriptors(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 0x10, 0, L"RangeMin", 2, Singleton_GetOrInitTable(), 0, 0, (void*)Obj_SetValueIfTypeTwo },
        { 8, 1, 0x14, 0, L"RangeMax", 2, Singleton_GetXuiStaticObj(), 0, 0, (void*)Prop_SetIntFieldAt0x14Tag2 },
        { 0, 2, 0x18, 0, L"Value", 2, Singleton_GetOrInitTable(), 0, 0, (void*)Prop_SetSliderValueTag2 },
        { 0, 3, 0x1c, 0, L"Step", 2, Singleton_GetVariantInt1(), 0, 0, (void*)Xui_SetIntAttribute },
        { 0, 4, 0x48, 0, L"Vertical", 1, GetSingleton_01987750(), 0, (void*)Prop_GetBoolFlag0x48, (void*)Prop_SetBoolFlag0x48 },
        { 0, 5, 0x20, 0, L"AccelInc", 2, Singleton_GetOrInitTable(), 0, 0, 0 },
        { 0, 6, 0x24, 0, L"AccelTime", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, 0 },
    };
    *pdwCount = 7;
    return propDefs;
}
