// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Handles a press of a menu control: asks the parents, marks it as pressed, turns its check mark and updates the visual.
// NAME: XuiControl_OnPress
typedef void* HXUIOBJ;

HXUIOBJ __stdcall XuiGetOuter(HXUIOBJ h);                                    // 0xb75ba6
int __stdcall XuiIsEnabled(HXUIOBJ h);                                       // 0xb89365
int __stdcall XuiGet7F7(HXUIOBJ h);                                          // 0xb893c3
int __stdcall XuiQueryPress(HXUIOBJ h, unsigned char b, int v);             // 0xb8a327
int __stdcall XuiSetOrClear(HXUIOBJ h, int v, unsigned char b);             // 0xb8082e
int __stdcall XuiInvoke7F8(HXUIOBJ h, int v);                                // 0xb893e8
int __stdcall XuiGet7D0(HXUIOBJ h);                                          // 0xb8951a
int __stdcall XuiInvoke7D1(HXUIOBJ h, int v);                                // 0xb8953f
int __stdcall XuiGetChild(HXUIOBJ h, HXUIOBJ* out);                          // 0xb82e9b
int __stdcall XuiStringPropVisit(HXUIOBJ h, unsigned char b);               // 0xb8a378
int __stdcall XuiGetNamedFrame(HXUIOBJ h, const wchar_t* name, int* out);  // 0xb816c7
int __stdcall XuiInvokeEmpty(HXUIOBJ h);                                     // 0xb894d2

struct PressState {
    int pressed;
    unsigned char b;
    int c;
};

struct PressMsg {
    int pad0[2];
    int bHandled;
    int pad1;
    PressState* st;
};

struct UiCtrl {
    HXUIOBJ h;
    int pad[11];
    unsigned char b30;
    void UpdatePressDisable(PressMsg* m);
};

// FUNCTION: 00b8a3c3
void UiCtrl::UpdatePressDisable(PressMsg* m)
{
    HXUIOBJ obj = XuiGetOuter(h);
    PressState* s = m->st;
    m->bHandled = 1;
    if (XuiIsEnabled(obj)) {
        if (XuiGet7F7(obj)) {
            XuiQueryPress(obj, s->b, 1);
            return;
        }
        if (XuiQueryPress(obj, s->b, 0))
            return;
        s->pressed = 1;
        if (s->c)
            XuiSetOrClear(obj, 1, s->b);
        XuiInvoke7F8(obj, 1);
        XuiInvoke7D1(obj, XuiGet7D0(obj) == 0);
        {
            HXUIOBJ child = 0;
            XuiGetChild(obj, &child);
            if (child == 0) {
                XuiStringPropVisit(obj, s->b);
                XuiInvoke7F8(obj, 0);
                XuiSetOrClear(obj, 0, s->b);
                return;
            }
        }
        b30 = s->b;
        XuiInvokeEmpty(obj);
    } else {
        HXUIOBJ child = 0;
        XuiGetChild(obj, &child);
        if (child == 0)
            return;
        int start, end;
        XuiGetNamedFrame(child, L"PressDisable", &start);
        XuiGetNamedFrame(child, L"EndPressDisable", &end);
        if (start < 0 || end < 0)
            return;
        s->pressed = 1;
        if (s->c)
            XuiSetOrClear(obj, 1, s->b);
        XuiInvoke7F8(obj, 1);
        b30 = s->b;
        XuiInvokeEmpty(obj);
    }
}
