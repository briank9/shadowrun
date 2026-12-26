// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Looks up the parts of an edit field in its visual: "Caret", "Text" and the four scroll arrows.
// NAME: XuiEdit_FindParts
typedef void* HXUIOBJ;
long __stdcall Xui_GetChildHandleChecked(HXUIOBJ h, HXUIOBJ* out);
long __stdcall Xui_FindNamedEntryChecked(HXUIOBJ h, const wchar_t* name, HXUIOBJ* out);
unsigned long __stdcall Prop_LookupValue(HXUIOBJ h);
long __stdcall Class_SetFieldViaLookup(HXUIOBJ h, unsigned long v);
int __stdcall Resource_GetValueAfterZeroInit7D2(HXUIOBJ h);
long __stdcall Resource_InvokeChainInitOneField(HXUIOBJ h, int v);

struct TextBox {
    HXUIOBJ m_hObj;
    HXUIOBJ m_scrollLeft; int pad8[3];
    HXUIOBJ m_scrollRight; int pad18[3];
    HXUIOBJ m_scrollUp; int pad28[3];
    HXUIOBJ m_scrollDown; int pad38[7];
    HXUIOBJ m_caret;
    HXUIOBJ m_text;
    int pad5c[14];
    unsigned char m_flags;
    void UpdateParts();
};

// FUNCTION: 00b8d10c
void TextBox::UpdateParts()
{
    m_caret = 0;
    m_text = 0;
    HXUIOBJ hChild = 0;
    Xui_GetChildHandleChecked(m_hObj, &hChild);
    if (hChild == 0)
        return;
    Xui_FindNamedEntryChecked(hChild, L"Caret", &m_caret);
    Xui_FindNamedEntryChecked(hChild, L"Text", &m_text);
    Xui_FindNamedEntryChecked(hChild, L"ScrollLeft", &m_scrollLeft);
    Xui_FindNamedEntryChecked(hChild, L"ScrollRight", &m_scrollRight);
    Xui_FindNamedEntryChecked(hChild, L"ScrollUp", &m_scrollUp);
    Xui_FindNamedEntryChecked(hChild, L"ScrollDown", &m_scrollDown);
    unsigned long style = Prop_LookupValue(m_text);
    if (m_flags & 2)
        style = (style & ~0x30) | 0x2000;
    else
        style = (style & ~0x2000) | 0x30;
    Class_SetFieldViaLookup(m_text, style);
    Resource_InvokeChainInitOneField(m_caret, (!(m_flags & 1) && Resource_GetValueAfterZeroInit7D2(m_hObj)) ? 1 : 0);
}
