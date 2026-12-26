// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "Volume" of a sound: sends the new number to the object as a message.
// NAME: XuiSound_SetPropVolume
struct TagVal { int tag; float fval; };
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
    float f0;
};

static __declspec(noinline) void __stdcall Rec_InitTag7FaStoreOne(XUIMessage* pMsg, XUIData* pData, float a0)
{
    pMsg->Init(0x7fa);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall FetchStr(int p2);
// FUNCTION: 00b7b58f
int __stdcall Prop_ReadStringTag4(int p1, int p2, TagVal* p3) {
    if (p3->tag != 4) return (int)0x80070057;
    XUIMessage msg; XUIData d;
    Rec_InitTag7FaStoreOne(&msg, &d, p3->fval);
    return Resource_InvokeChainForHandle(FetchStr(p2), &msg);
}
