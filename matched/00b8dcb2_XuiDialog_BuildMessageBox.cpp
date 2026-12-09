// STATUS: 96.9% stack slots swapped: hParent-copy/hText (-0x20/-0x24) and hChild/ph (-0x34/-0x2c)
// FLAGS: /O1 /Oy- /Gy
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
    HXUIOBJ hScene = 0;
    HXUIOBJ hText = 0;
    HXUIOBJ hButton = 0;
    HXUIOBJ hFocus = 0;
    wchar_t name[] = L"Button ";
    HXUIOBJ hChild;
    long hr = Xui_GetChildHandleChecked(m_hObj, &hChild);
    if (hr < 0)
        return hr;
    Handle_GetChildValue(hChild, &hScene);
    if (hScene == 0)
        return 0x80300028;
    for (int i = 0; i < nButtons; i++) {
        name[wcslen(name) - 1] = (wchar_t)(L'0' + i);
        Xui_FindNamedEntryChecked(hScene, name, &hButton);
        if (hButton == 0)
            return 0x80300028;
        Xui_BindChildByHandle(hButton, *(unsigned long*)(buttons + i * 4));
        if (i == focus)
            hFocus = hButton;
    }
    Xui_FindNamedEntryChecked(hScene, L"MessageText", &hText);
    if (hText != 0)
        Xui_BindChildByHandle(hText, text);
    Xui_BindChildByHandle(hScene, title);
    if (flags & 1) {
        float cw, ch, ph;
        Class_GetPairOrFail(hScene, &cw, &ch);
        Class_GetPairOrFail(hParent, (float*)&hParent, &ph);
        Vec3 pos;
        pos.x = (float)((*(float*)&hParent - cw) * 0.5);
        pos.y = (float)((ph - ch) * 0.5);
        pos.z = 0.0f;
        Xui_SetPropertyChecked(m_hObj, &pos);
    }
    m_key = key;
    m_slot = Table_FindMatchingSlot(key);
    if (m_slot != 0)
        m_user = Slot_FindIndexForHandle(m_slot);
    else
        m_user = 0xff;
    return Tree_EnumerateChildrenRecursive(hFocus, m_user, 1);
}
