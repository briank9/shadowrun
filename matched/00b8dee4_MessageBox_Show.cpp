// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Shows a message box with title, text and 1 to 9 buttons: finds the outermost scene, creates the box from its visual and gives it the focus.
// NAME: XuiShowMessageBoxEx
#include <string.h>
#include <wchar.h>
#pragma intrinsic(wcslen, memset)

typedef void* HXUIOBJ;

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    unsigned dwFlags;
    unsigned cbData;
    void* pvData;
    __declspec(noinline) void Init(unsigned id);
};

__declspec(noinline) void XUIMessage::Init(unsigned id)
{
    memset(this, 0, sizeof(*this));
    cbSize = sizeof(*this);
    dwMessage = id;
}

struct Variant { int a[5]; };
void __stdcall Variant_ZeroTypeAndValue(Variant* v);                       // 0xb85c4f
void __stdcall Variant_Clear(Variant* v);                                  // 0xb86215
void __stdcall Variant_Clear2(Variant* v);                                 // 0xb86215 (ICF twin)
long __stdcall Variant_SetTypeStringCopy(Variant* v, const wchar_t* s);    // 0xb85da5

struct CVariant : Variant {
    CVariant() { Variant_ZeroTypeAndValue(this); }
    ~CVariant() { Variant_Clear(this); }
};

struct XuiDialog {
    long BuildMessageBox(HXUIOBJ hParent, HXUIOBJ hOwner, unsigned long title, unsigned long text,
                         int nButtons, int buttons, int focus, unsigned char flags);   // 0xb8dcb2
};

long __stdcall Obj_QueryStringProperty(HXUIOBJ h, HXUIOBJ* out);                       // 0xb81065
int __stdcall Class_GetItemByType(HXUIOBJ h);                                         // 0xb88d94
long __stdcall Thunk_PathJoinWideStrings(const wchar_t* s, int base, int* a, int* b); // 0xb8335a
long __stdcall Xui_GetDwordValue(const wchar_t* cls, HXUIOBJ* out);                   // 0xb7bcff
long __stdcall FUN_00b75693(HXUIOBJ h, const wchar_t* name, int* id);                 // 0xb75693
long __stdcall Handle_ResolveAndWrite(HXUIOBJ h, int id, int index, Variant* v);      // 0xb77cf1
long __stdcall Resource_GetByHandle(HXUIOBJ h, XuiDialog** out);                      // 0xb75505
long __stdcall Check_ValidateAndDispatch(HXUIOBJ parent, HXUIOBJ child);              // 0xb81017
int __stdcall Tree_RefcountWalkByHandle(HXUIOBJ h, XUIMessage* m);                    // 0xb7bdd2
void __stdcall Handle_ValidateAndFinalize(HXUIOBJ h);                                 // 0xb7bd38

struct VarGuard {
    Variant* p;
    VarGuard(Variant* pv) : p(pv) {}
    ~VarGuard() { Variant_Clear(p); }
};

// FUNCTION: 00b8dee4
long __stdcall MessageBox_Show(const wchar_t* szVisualPrefix, HXUIOBJ hParent, HXUIOBJ hOwner,
                               unsigned long title, unsigned long text, unsigned cButtons, int buttons,
                               int focus, unsigned char flags, HXUIOBJ* phObj)
{
    Variant v;
    Variant_ZeroTypeAndValue(&v);
    wchar_t szVisual[] = L"XuiMessageBox ";
    long hr;
    HXUIOBJ h;
    HXUIOBJ next;
    if (phObj)
        *phObj = 0;
    unsigned last = cButtons - 1;
    if (last <= 8) {
        VarGuard guard(&v);
    if (focus < 0 || focus > (int)last)
        return 0x80070057;
    if (hParent == 0) {
        h = hOwner;
        for (;; h = next) {
            hParent = h;
            hr = Obj_QueryStringProperty(h, &next);
            if (hr < 0)
                return hr;
            if (!next)
                break;
        }
    }
    if (szVisualPrefix == 0) {
        szVisual[wcslen(szVisual) - 1] = (wchar_t)(L'0' + cButtons);
        szVisualPrefix = szVisual;
    }
    int a, b;
    hr = Thunk_PathJoinWideStrings(szVisualPrefix, Class_GetItemByType(hParent), &a, &b);
    if (hr < 0)
        return hr;
    HXUIOBJ hObj;
    hr = Xui_GetDwordValue(L"XuiMessageBox", &hObj);
    if (hr < 0)
        return hr;
    int id;
    XuiDialog* pDlg;
    hr = FUN_00b75693(hObj, L"Visual", &id);
    if (hr < 0)
        goto Error;
    hr = Variant_SetTypeStringCopy(&v, szVisualPrefix);
    if (hr < 0)
        goto Error;
    hr = Handle_ResolveAndWrite(hObj, id, 0, &v);
    if (hr < 0)
        goto Error;
    hr = Resource_GetByHandle(hObj, &pDlg);
    if (hr < 0)
        goto Error;
    hr = Check_ValidateAndDispatch(hParent, hObj);
    if (hr < 0)
        goto Error;
    {
        XUIMessage msg;
        msg.Init(0x29);
        Tree_RefcountWalkByHandle(hObj, &msg);
    }
    hr = pDlg->BuildMessageBox(hParent, hOwner, title, text, cButtons, buttons, focus, flags);
    if (hr < 0)
        goto Error;
    if (phObj)
        *phObj = hObj;
    return hr;
Error:
    Handle_ValidateAndFinalize(hObj);
    return hr;
    }
    Variant_Clear2(&v);
    return 0x80070057;
}
