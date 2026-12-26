// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills a menu message with four values (Probably about a key: code, character, marks and player).
// NAME: XuiMessage_InitKey_00b7fcc6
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
    short f4;
    char pad0[2];
    int f8;
    char fc;
    char pad1[3];
};

// FUNCTION: 00b7fcc6
static __declspec(noinline) void __stdcall Alloc_TypedRecord_IdSizeFlag(XUIMessage* pMsg, XUIData* pData, int bFlag, int a0, short a4, int a8, char ac)
{
    pMsg->Init((bFlag != 0) + 0x24);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->fc = ac;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Alloc_TypedRecord_IdSizeFlag(&msg, &d, hObj, (int)hObj, (short)hObj, (int)hObj, (char)hObj);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
