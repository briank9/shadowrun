// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a message box: when "Button0" to "Button9" is pressed, closes the box, gives the focus back and tells the owner the number (message 0x7EC).
// NAME: XuiMessageBox_OnMessage
// UI_ParseButtonIndex: XUI message handler; for message 0xe whose single property is "ButtonN" (N digit),
// marks it handled, refreshes the owner and sends message 0x7ec carrying N.
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
extern "C" int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned int);
#pragma intrinsic(memset, wcslen)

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
    int f0;
};

static __declspec(noinline) void __stdcall Rec_InitTag7ECStoreOne(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x7ec);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Xui_GetPropertyDword(int prop, wchar_t** out);
void __stdcall Handle_ValidateAndFinalize(int h);
void __stdcall Xui_RegisterSlot(int a, unsigned char b);

struct PropList { int count; int prop; };
struct InMsg { unsigned cbSize; unsigned dwMessage; int bHandled; unsigned cbData; PropList* pvData; };

struct ButtonCtl {
    int h0;
    int h4;
    int h8;
    unsigned char bc;
    int OnMessage(InMsg* m);
};

// FUNCTION: 00b8dbfd
int ButtonCtl::OnMessage(InMsg* m)
{
    if (m->dwMessage == 0xe && m->pvData->count - 1 == 0) {
        int prop = m->pvData->prop;
        wchar_t* s;
        if (Xui_GetPropertyDword(prop, &s) >= 0) {
            int len = wcslen(s);
            int n = len - 1;
            if (n == 6 && wcsncmp(s, L"Button", n) == 0) {
                unsigned d = s[len - 1] - L'0';
                if (d <= 9) {
                    m->bHandled = 1;
                    int h = h4;
                    Handle_ValidateAndFinalize(h0);
                    Xui_RegisterSlot(h8, bc);
                    XUIMessage msg;
                    XUIData data;
                    Rec_InitTag7ECStoreOne(&msg, &data, d);
                    Resource_InvokeChainForHandle(h, &msg);
                }
            }
        }
    }
    return 0;
}
