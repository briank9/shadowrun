// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets path, visibility and transitions of an entry of a menu object (message 0x804).
// NAME: XuiListSetItemNavInfo_00b899d8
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
    int f10;
};

static __declspec(noinline) void __stdcall Rec_InitTag804StoreFive(XUIMessage* pMsg, XUIData* pData, int a0, int a1, int a2, int a3, int a4)
{
    pMsg->Init(0x804);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a1;
    pData->f8 = a2;
    pData->fc = a3;
    pData->f10 = a4;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Obj_Resolve(int h);

// FUNCTION: 00b899d8
int __stdcall Resource_InvokeChainInit804Five(int hObj, int a0, int a1, int a2, int a3, int a4)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag804StoreFive(&msg, &d, a0, a1, a2, a3, a4);
    return Resource_InvokeChainForHandle(Obj_Resolve(hObj), &msg);
}
