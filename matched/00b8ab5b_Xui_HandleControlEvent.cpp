// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /GS-
// DOES: [UI] Handles a key for a button: compares it with the property "PressKey" (0x5840 accept, 0x5841 back, else the key itself) and starts the press.
// NAME: XuiButton_OnKey
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    int bHandled;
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
    char pad0[4];
    char f4;
    char pad1[3];
    int f8;
};

static __declspec(noinline) void __stdcall Rec_InitTag7E5StoreByte(XUIMessage* pMsg, XUIData* pData, char a4)
{
    pMsg->Init(0x7e5);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f4 = a4;
}

struct XUIMessageInput {
    unsigned dwKeyCode;
    unsigned wch;
    unsigned dwFlags;
    unsigned char UserIndex;
};

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Resource_GetValueAfterZeroInit7F7(int h);
void __stdcall Query_ReadValueAsStruct(int h, unsigned char user, int b);
extern unsigned g_xuiFlags;

// FUNCTION: 00b8ab5b
void __stdcall Xui_HandleControlEvent(int hObj, XUIMessage* pMsg, unsigned key)
{
    XUIMessageInput* pInput = (XUIMessageInput*)pMsg->pvData;
    int fMatch = 0;
    switch (key) {
    case 0x5840:
        if (pInput->dwKeyCode == 0x5800 || pInput->dwKeyCode == 0x5814)
            fMatch = 1;
        else if ((pInput->dwKeyCode == 0xd || pInput->dwKeyCode == 0x20) && !(g_xuiFlags & 1))
            fMatch = 1;
        break;
    case 0x5841:
        if (pInput->dwKeyCode == 0x5801 || pInput->dwKeyCode == 0x5815)
            fMatch = 1;
        else if (pInput->dwKeyCode == 0x1b && !(g_xuiFlags & 1))
            fMatch = 1;
        break;
    default:
        if (pInput->dwKeyCode == key)
            fMatch = 1;
        break;
    }
    if (Resource_GetValueAfterZeroInit7F7(hObj)) {
        pMsg->bHandled = 1;
        if (fMatch)
            Query_ReadValueAsStruct(hObj, pInput->UserIndex, 1);
    } else if (fMatch) {
        pMsg->bHandled = 1;
        if (!(pInput->dwFlags & 1)) {
            XUIMessage msg;
            XUIData d;
            Rec_InitTag7E5StoreByte(&msg, &d, pInput->UserIndex);
            d.f8 = 1;
            Resource_InvokeChainForHandle(hObj, &msg);
        }
    }
}
