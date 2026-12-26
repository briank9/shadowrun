// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Plays the part of the visual that fits a list entry: pressed, focus, enabled and checked.
// NAME: XuiListItem_UpdateVisual
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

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
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{
    pMsg->pvData = pData;
    memset(pData, 0, cbData);
    pMsg->cbData = cbData;
}

struct XUIData {
    unsigned first;
    unsigned second;
};

static __declspec(noinline) void __stdcall Rec_InitTag7D7Zeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x7d7);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

static __declspec(noinline) int __stdcall Ui_QueryPairOutPtr(int hObj, unsigned* out)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7D7Zeroed(&msg, &d);
    Resource_InvokeChainForHandle(hObj, &msg);
    if (out != 0) {
        *out = d.second;
    }
    return d.first;
}

struct XUIVisualState {
    int hasFocus;
    int focused;
    int hasHover;
    int hovered;
};
extern unsigned g_xuiFlags;                                           // 0x1987298
int __stdcall XuiGetChild(int h, int* out);                          // 0xb82e9b
int __stdcall XuiHasFocus(int h);                                     // 0xb82cd5
int __stdcall XuiGetParent(int h);                                    // 0xb75ba6
int __stdcall XuiIsEnabled(int h);                                    // 0xb89365
int __stdcall XuiIsPressed(int h);                                    // 0xb893c3
int __stdcall XuiIsChecked(int h);                                    // 0xb8951a
int __stdcall XuiGetFrame(int h, const wchar_t* name, int* frame);   // 0xb816c7
int __stdcall XuiGetContainer(int h, int* out);                      // 0xb81065
int __stdcall XuiGetHover();                                          // 0xb85ba6
int __stdcall XuiPlayRange(int h, const wchar_t* start, int cur, const wchar_t* end); // 0xb82f00
int __stdcall XuiPlayAnim(int h, const wchar_t* start, const wchar_t* end, int, int); // 0xb82fc7
int __stdcall XuiGetVisual(int h, int* out);                         // 0xb7556c
void __stdcall XuiSetFocusState(int h, int focus);                   // 0xb894f4
void __stdcall XuiForwardState(int h, XUIVisualState* state);        // 0xb8a76f

struct XuiControl {
    int h;
    int pad4;
    unsigned flags;
    void DispatchPressEvent(XUIVisualState* state);
};

// FUNCTION: 00b8bf16
void XuiControl::DispatchPressEvent(XUIVisualState* state)
{
    int child = 0;
    XuiGetChild(h, &child);
    if (!child) return;
    int focused = state->hasFocus ? state->focused : XuiHasFocus(h);
    int enabled = XuiIsEnabled(XuiGetParent(h));
    if (!(flags & 2) && XuiIsPressed(XuiGetParent(h))) {
        if (enabled) {
            if (focused)
                XuiPlayAnim(h, L"Press", L"EndPress", 0, 0);
            else
                XuiPlayAnim(h, L"NormalPress", L"EndNormalPress", 0, 0);
        } else {
            int start, end;
            XuiGetFrame(child, L"PressDisable", &start);
            XuiGetFrame(child, L"EndPressDisable", &end);
            if (start >= 0 && end >= 0)
                XuiPlayAnim(h, L"PressDisable", L"EndPressDisable", 0, 0);
        }
        return;
    }
    if (!focused) {
        int container = 0;
        XuiGetContainer(h, &container);
        if (container) {
            unsigned selected = 0;
            Ui_QueryPairOutPtr(container, &selected);
            if (selected == XuiGetParent(h)) {
                int checked = XuiIsChecked(XuiGetParent(h));
                if (enabled) {
                    int obj = h;
                    if (checked) {
                        if (!(g_xuiFlags & 2)) {
                            int hover = state->hasHover ? state->hovered : XuiGetHover() == XuiGetParent(obj);
                            if (hover && XuiPlayRange(obj, L"NormalSelCheckHover", 0, L"EndNormalSelCheckHover") >= 0)
                                return;
                            if (state->hasHover && !state->hovered) {
                                XuiPlayAnim(obj, L"NormalSelCheckKillHover", L"EndNormalSelCheckKillHover", 0, 0);
                                return;
                            }
                        }
                        XuiPlayAnim(obj, L"NormalSelCheck", L"EndNormalSelCheck", 0, 0);
                    } else {
                        if (!(g_xuiFlags & 2)) {
                            int hover = state->hasHover ? state->hovered : XuiGetHover() == XuiGetParent(obj);
                            if (hover && XuiPlayRange(obj, L"NormalSelHover", 0, L"EndNormalSelHover") >= 0)
                                return;
                            if (state->hasHover && !state->hovered) {
                                XuiPlayAnim(obj, L"NormalSelKillHover", L"EndNormalSelKillHover", 0, 0);
                                return;
                            }
                        }
                        XuiPlayAnim(obj, L"NormalSel", L"EndNormalSel", 0, 0);
                    }
                } else if (checked) {
                    XuiPlayAnim(h, L"NormalSelCheckDisable", L"EndNormalSelCheckDisable", 0, 0);
                } else {
                    XuiPlayAnim(h, L"NormalSelDisable", L"EndNormalSelDisable", 0, 0);
                }
                return;
            }
        }
    }
    int visual = 0;
    XuiGetVisual(h, &visual);
    if (visual) {
        if (state->hasFocus)
            XuiSetFocusState(visual, state->focused);
        else
            XuiForwardState(h, state);
    }
}
