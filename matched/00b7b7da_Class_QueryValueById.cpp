// STATUS: MATCH - wrong parameter count (ret N of the original), one parameter, returns the message's result field
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Asks a menu control with a message for its text.
// NAME: XuiControl_GetText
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
    int f0;
    int f4;
    int f8;
    int fc;
    float f10;
    char pad1[20];
};

static __declspec(noinline) void __stdcall Rec_InitTag7DfStoreThreeDefault(XUIMessage* pMsg, XUIData* pData, int a0, int a4, int a8)
{
    pMsg->Init(0x7df);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->f10 = -1.0f;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall FUN_00b75ba6(int h);
// FUNCTION: 00b7b7da
int __stdcall Class_QueryValueById(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7DfStoreThreeDefault(&msg, &d, 0, 0, 0);
    Resource_InvokeChainForHandle(FUN_00b75ba6(hObj), &msg);
    return d.fc;
}
