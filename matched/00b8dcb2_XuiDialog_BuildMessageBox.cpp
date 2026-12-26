// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets up a message box: title, text, up to 9 buttons with their texts and places, and the focused button.
// NAME: XuiMessageBox_Build
#include <string.h>
#pragma intrinsic(wcslen)

typedef void* HXUIOBJ;
long __stdcall Xui_GetChildHandleChecked(HXUIOBJ h, HXUIOBJ* out);
long __stdcall Handle_GetChildValue(HXUIOBJ h, HXUIOBJ* out);
long __stdcall Xui_FindNamedEntryChecked(HXUIOBJ h, const wchar_t* name, HXUIOBJ* out);
long __stdcall Xui_BindChildByHandle(HXUIOBJ h, unsigned long text);
long __stdcall Class_GetPairOrFail(HXUIOBJ h, float* w, float* hgt);
struct Vec3 { float x, y, z; };
long __stdcall Xui_SetPropertyChecked(HXUIOBJ h, const Vec3* pos);
void* __stdcall Table_FindMatchingSlot(void* key);
unsigned char __stdcall Slot_FindIndexForHandle(void* slot);
long __stdcall Tree_EnumerateChildrenRecursive(HXUIOBJ h, unsigned char user, int b);

struct XuiDialog {
    HXUIOBJ m_hObj;
    void* m_key;
    void* m_slot;
    unsigned char m_user;
    long BuildMessageBox(HXUIOBJ hParent, void* key, unsigned long title, unsigned long text,
                         int nButtons, int buttons, int focus, unsigned char flags);
};

// FUNCTION: 00b8dcb2
long XuiDialog::BuildMessageBox(HXUIOBJ hParent, void* key, unsigned long title, unsigned long text,
                                int nButtons, int buttons, int focus, unsigned char flags)
{
    struct { float ph; HXUIOBJ hFocus; HXUIOBJ hText; } t;   // locals grouped in the original slot order
    struct { HXUIOBJ hButton; HXUIOBJ hScene; } u;
    u.hScene = 0;
    t.hText = 0;
    u.hButton = 0;
    t.hFocus = 0;
    wchar_t name[] = L"Button ";
    struct { Vec3 pos; float ch; float cw; HXUIOBJ hChild; } v;
    long hr = Xui_GetChildHandleChecked(m_hObj, &v.hChild);
    if (hr < 0)
        return hr;
    Handle_GetChildValue(v.hChild, &u.hScene);
    if (u.hScene == 0)
        return 0x80300028;
    for (int i = 0; i < nButtons; i++) {
        name[wcslen(name) - 1] = (wchar_t)(L'0' + i);
        Xui_FindNamedEntryChecked(u.hScene, name, &u.hButton);
        if (u.hButton == 0)
            return 0x80300028;
        Xui_BindChildByHandle(u.hButton, *(unsigned long*)(buttons + i * 4));
        if (i == focus)
            t.hFocus = u.hButton;
    }
    Xui_FindNamedEntryChecked(u.hScene, L"MessageText", &t.hText);
    if (t.hText != 0)
        Xui_BindChildByHandle(t.hText, text);
    Xui_BindChildByHandle(u.hScene, title);
    if (flags & 1) {
        Class_GetPairOrFail(u.hScene, &v.cw, &v.ch);
        Class_GetPairOrFail(hParent, (float*)&hParent, &t.ph);
        v.pos.x = (float)((*(float*)&hParent - v.cw) * 0.5);
        v.pos.y = (float)((t.ph - v.ch) * 0.5);
        v.pos.z = 0.0f;
        Xui_SetPropertyChecked(m_hObj, &v.pos);
    }
    m_key = key;
    m_slot = Table_FindMatchingSlot(key);
    if (m_slot != 0)
        m_user = Slot_FindIndexForHandle(m_slot);
    else
        m_user = 0xff;
    return Tree_EnumerateChildrenRecursive(t.hFocus, m_user, 1);
}
