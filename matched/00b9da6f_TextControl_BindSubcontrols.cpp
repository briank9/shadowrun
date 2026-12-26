// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Looks up the parts of an edit field in its visual ("Caret", "Text" and four scroll arrows), gets the font and shows the arrows that fit to one or several lines.
// NAME: XuiMultilineEdit_FindParts
typedef void* HXUIOBJ;
typedef int BOOL;
typedef long HRESULT;

HRESULT __stdcall XuiElementGetFirstChildChecked(HXUIOBJ hObj, HXUIOBJ* phChild);
HRESULT __stdcall XuiElementGetChildById(HXUIOBJ hObj, const wchar_t* id, HXUIOBJ* phChild);
void* __stdcall Xui_GetOrComputeValue(HXUIOBJ h);
HRESULT __stdcall Rect_FloorBoundsLocked(void* p, void* out);
void* __stdcall Xui_FindResource(HXUIOBJ h, void* key);
HRESULT __stdcall Resource_GetByHandle(void* r, void* out);
HRESULT __stdcall XuiElementSetShow(HXUIOBJ h, BOOL show);
extern void* g_resKey;

struct CXuiEditImpl {
    HXUIOBJ m_hObj;          // 0x00
    char pad04[0x24];
    unsigned m_flags;        // 0x28
    HXUIOBJ m_hCaret;        // 0x2c
    HXUIOBJ m_hScrollUp;     // 0x30
    HXUIOBJ m_hScrollDown;   // 0x34
    HXUIOBJ m_hScrollLeft;   // 0x38
    HXUIOBJ m_hScrollRight;  // 0x3c
    HXUIOBJ m_hText;         // 0x40
    void* m_res;             // 0x44
    void* m_value;           // 0x48
    char m_bounds[0x10];     // 0x4c
    void UpdateFlagsFromMode();
    void RefreshCachedValue();
    void SetFieldNotify(int v);
    void BindSubcontrols();
};

// FUNCTION: 00b9da6f
void CXuiEditImpl::BindSubcontrols()
{
    m_hCaret = 0;
    m_hScrollUp = 0;
    m_hScrollDown = 0;
    m_hScrollLeft = 0;
    m_hScrollRight = 0;
    m_hText = 0;
    m_res = 0;
    HXUIOBJ hChild = 0;
    XuiElementGetFirstChildChecked(m_hObj, &hChild);
    if (hChild) {
        XuiElementGetChildById(hChild, L"Caret", &m_hCaret);
        XuiElementGetChildById(hChild, L"Text", &m_hText);
        XuiElementGetChildById(hChild, L"ScrollUp", &m_hScrollUp);
        XuiElementGetChildById(hChild, L"ScrollDown", &m_hScrollDown);
        XuiElementGetChildById(hChild, L"ScrollLeft", &m_hScrollLeft);
        XuiElementGetChildById(hChild, L"ScrollRight", &m_hScrollRight);
    }
    if (m_hText) {
        UpdateFlagsFromMode();
        m_value = Xui_GetOrComputeValue(m_hText);
        if (m_value)
            Rect_FloorBoundsLocked(m_value, m_bounds);
        void* r = Xui_FindResource(m_hText, g_resKey);
        if (r)
            Resource_GetByHandle(r, &m_res);
    }
    BOOL vert = (m_flags & 2) == 2;
    if (m_hScrollUp)
        XuiElementSetShow(m_hScrollUp, vert);
    if (m_hScrollDown)
        XuiElementSetShow(m_hScrollDown, vert);
    if (m_hScrollLeft)
        XuiElementSetShow(m_hScrollLeft, !vert);
    if (m_hScrollRight)
        XuiElementSetShow(m_hScrollRight, !vert);
    RefreshCachedValue();
    SetFieldNotify(1);
}
