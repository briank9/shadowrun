// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 16 properties every menu element has (id, size, position, opacity, ...) and builds them at the first use.
// NAME: XuiElement_GetPropertyDefs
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
const void* Singleton_GetVariantFive();          // 0xb77dea
const void* Static_GetDefaultObject();          // 0xb8fbb9
const void* Singleton_GetDefault30();           // 0xb8fbee
const void* Singleton_GetOrInit();              // 0xb831a3
const void* Singleton_GetVec3Ones();            // 0xb831e4
const void* Singleton_GetDefaultVec4();          // 0xb83225
const void* Singleton_GetFloatOne();             // 0xb83172
const void* Singleton_GetVariantTypeThreeZero(); // 0xb8326b
const void* Singleton_GetPairOne();              // 0xb77e62
const void* GetSingleton_01987750();             // 0xb77e26
int __stdcall Xui_SetClampedFloatProp(void*, void*, void*);      // 0xb7b3f4
int __stdcall Widget_SetSizeFromParam(void*, void*, void*);      // 0xb7b467
int __stdcall SetPosition(void*, void*, void*);                  // 0xb73cb3
int __stdcall SetScale(void*, void*, void*);                     // 0xb73cc7
int __stdcall SetRotation(void*, void*, void*);                  // 0xb73cf4
int __stdcall Xui_SetTypedValueOrInvalid(void*, void*, void*);   // 0xb73d1c
int __stdcall SetPivot(void*, void*, void*);                     // 0xb73d08
int __stdcall SetShow(void*, void*, void*);                      // 0xb7c87b
int __stdcall SetBlendMode(void*, void*, void*);                 // 0xb766ec
int __stdcall GetColorWriteFlags(void*, void*, void*);           // 0xb76736
int __stdcall SetColorWriteFlags(void*, void*, void*);           // 0xb76711

// FUNCTION: 00b7cee2
const XUIElementPropDef* __stdcall Xui_GetElementIdDescriptor(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 4, 0, L"Id", 5, Singleton_GetVariantFive(), 0, 0, 0, 0, 0, L"ElementIdEditor" },
        { 0, 1, 0xc, 0, L"Width", 4, Static_GetDefaultObject(), 0, 0, (void*)Xui_SetClampedFloatProp },
        { 0, 2, 0x10, 0, L"Height", 4, Singleton_GetDefault30(), 0, 0, (void*)Widget_SetSizeFromParam },
        { 0, 3, 0x2c, 0, L"Position", 7, Singleton_GetOrInit(), 0, 0, (void*)SetPosition, 0, 0, L"Vec3Editor" },
        { 0, 4, 0x38, 0, L"Scale", 7, Singleton_GetVec3Ones(), 0, 0, (void*)SetScale, 0, 0, L"Vec3Editor" },
        { 0, 5, 0x44, 0, L"Rotation", 8, Singleton_GetDefaultVec4(), 0, 0, (void*)SetRotation, 0, 0, L"QuaternionEditor(1,.5)" },
        { 0, 6, 0x14, 0, L"Opacity", 4, Singleton_GetFloatOne() },
        { 0, 7, 0xe4, 0, L"Anchor", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, (void*)Xui_SetTypedValueOrInvalid, 0, 0, L"AnchorEditor" },
        { 0, 8, 0x54, 0, L"Pivot", 7, Singleton_GetOrInit(), 0, 0, (void*)SetPivot, 0, 0, L"Vec3Editor" },
        { 0, 9, 0xec, 1, L"Show", 1, Singleton_GetPairOne(), 0, 0, (void*)SetShow },
        { 0, 10, 0xe8, 0, L"BlendMode", 3, Singleton_GetVariantTypeThreeZero(), 0, 0, (void*)SetBlendMode, 0, 0, L"BlendModeEditor" },
        { 0, 11, 0xec, 0x80, L"DisableTimelineRecursion", 1, GetSingleton_01987750(), 0, 0, 0 },
        { 8, 12, 0xec, 0x40, L"DesignTime", 1, GetSingleton_01987750(), 0, 0, 0 },
        { 0, 13, 0xec, 0, L"ColorWriteFlags", 3, Singleton_GetVariantTypeThreeZero(), 0, (void*)GetColorWriteFlags, (void*)SetColorWriteFlags, 0, 0, L"ColorWriteFlagsEditor" },
        { 0, 14, 0xec, 0x1000, L"ClipChildren", 1, GetSingleton_01987750(), 0, 0, 0 },
        { 0x4a, 15, 0x11c, 0, L"DesignTimeData", 5, Singleton_GetVariantFive() }
    };
    *pdwCount = 16;
    return propDefs;
}
