// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the property table of the menu class "XuiMultilineTextPresenter": colours for selected, composed and converted text (letters and background).
// NAME: XuiMultilineTextPresenter_GetProperties
struct Variant;
Variant* __stdcall GetDefaultColor(int index);   // 0xb9d44b

typedef int (__stdcall *Callback)(void*, void*, void*);
int __stdcall SelectBackground(void*, void*, void*);
int __stdcall IMEBackground(void*, void*, void*);
int __stdcall IMEConvertedBackground(void*, void*, void*);

inline int ColorIndex(int offset) { return (offset - sizeof(int)) / sizeof(int); }
#define COLOR_PROPERTY(offset, name, change) \
    { 0, ColorIndex(offset), offset, 0, name, 6, GetDefaultColor(ColorIndex(offset)), 0, 0, change }
struct Property {
    int id, index, offset, flags;
    const wchar_t* name;
    int type;
    Variant* value;
    Callback read, write, change;
    int extra[3];
};

// FUNCTION: 00b9d633
Property* __stdcall Theme_InitSystemColorTable(int* count) {
    static Property properties[] = {
        COLOR_PROPERTY( 4, L"SelectForeground", 0),
        COLOR_PROPERTY( 8, L"SelectBackground", SelectBackground),
        COLOR_PROPERTY(12, L"IMEForeground", 0),
        COLOR_PROPERTY(16, L"IMEBackground", IMEBackground),
        COLOR_PROPERTY(20, L"IMEConvertedForeground", 0),
        COLOR_PROPERTY(24, L"IMEConvertedBackground", IMEConvertedBackground)
    };
    *count = sizeof(properties) / sizeof(properties[0]);
    return properties;
}
