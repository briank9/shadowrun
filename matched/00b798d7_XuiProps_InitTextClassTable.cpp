// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [UI] Returns the descriptions of the 7 properties of a text presenter and builds them at the first use.
// NAME: XuiTextPresenter_GetPropertyDefs
typedef unsigned long DWORD;
typedef int (__stdcall *PropertyCallback)(void*, void*, void*);
struct XUIElementPropDef {
    DWORD flags;
    DWORD id;
    DWORD offset;
    DWORD extra;
    const wchar_t* name;
    DWORD type;
    const void* defaultValue;
    PropertyCallback setCustom;
    PropertyCallback getCustom;
    PropertyCallback getPropDef;
    PropertyCallback getCount;
    PropertyCallback getDefault;
    const wchar_t* editor;
};

const void* Singleton_GetVariantSix();
const void* Singleton_GetVariantSixB();
const void* GetSingleton_019877c8();
const void* Singleton_GetVariantFive();
const void* Singleton_GetOrInitTable2();
const void* Singleton_GetLazyB();
const void* Singleton_GetVariantTypeThreeZero();
int __stdcall Prop_ForwardIfTag4B(void*, void*, void*);
int __stdcall Prop_ForwardIfTag5B(void*, void*, void*);
int __stdcall Prop_ForwardIfTag3B(void*, void*, void*);
inline DWORD TextColorId() { return 0; }

// FUNCTION: 00b798d7
const XUIElementPropDef* __stdcall XuiProps_InitTextClassTable(DWORD* count)
{
    static XUIElementPropDef properties[] = {
        { 0, TextColorId(), 4, 0, L"TextColor", 6, Singleton_GetVariantSix() },
        { 0, 1, 8, 0, L"DropShadowColor", 6, Singleton_GetVariantSixB() },
        { 12, 2, 12, 0, L"PointSize", 4, GetSingleton_019877c8(),
          0, 0, Prop_ForwardIfTag4B },
        { 0, 3, 16, 0, L"Font", 5, Singleton_GetVariantFive(),
          0, 0, Prop_ForwardIfTag5B, 0, 0, L"FontPicker" },
        { 8, 4, 24, 0, L"TextStyle", 3, Singleton_GetOrInitTable2(),
          0, 0, Prop_ForwardIfTag3B, 0, 0, L"TextStyleFlagsEditor" },
        { 0, 5, 28, 0, L"LineSpacingAdjust", 2, Singleton_GetLazyB() },
        { 0, 6, 40, 0, L"DataAssociation", 3, Singleton_GetVariantTypeThreeZero() }
    };
    *count = sizeof(properties) / sizeof(properties[0]);
    return properties;
}
