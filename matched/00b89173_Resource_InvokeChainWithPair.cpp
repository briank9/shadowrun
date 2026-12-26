// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets one value of an entry of a list (message 0x7E4; probably its check mark).
// NAME: XuiListSetItemValue7E4_00b89173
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
};

static __declspec(noinline) void __stdcall Ctor_SetPair7E4(XUIMessage* pMsg, XUIData* pData, int a0, int a4)
{
    pMsg->Init(0x7e4);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b89173
int __stdcall Resource_InvokeChainWithPair(int hObj, int a0, int a4)
{
    XUIMessage msg;
    XUIData d;
    Ctor_SetPair7E4(&msg, &d, a0, a4);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
