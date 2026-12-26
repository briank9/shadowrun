// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Sends message 0x7FD with one value to a sound. What the message means is not known.
// NAME: XuiSoundSet7FD
// FUNCTION: 00b98cb5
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
};

static __declspec(noinline) void __stdcall Obj_ResetAndStore_4(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x7fd);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Hnd(int h);
int __stdcall Query(int h, int a) { int hr = 0x80070057; if (h) { XUIMessage m; Obj_ResetAndStore_4(&m, (XUIData*)&a, a); hr = Resource_InvokeChainForHandle(Hnd(h), &m); } return hr; }
