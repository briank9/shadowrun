// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the description of the property "Wrap" of a list and builds it at the first use.
// NAME: XuiList_GetPropertyDefs
struct Variant;
Variant* GetVariantFive();
inline unsigned initialId() { return 0; }
struct XUIPropDef {
    unsigned flags, id, offset, type;
    const wchar_t* name;
    unsigned count;
    Variant* defaultValue;
    unsigned extra[6];
};

// FUNCTION: 00b79e87
XUIPropDef* __stdcall XuiProps_InitWrapClassTable(unsigned* count) {
    static XUIPropDef props[] = {
        { 0, initialId(), 0x8c, 1, L"Wrap", 1, GetVariantFive() }
    };
    *count = 1;
    return props;
}
