// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Asks a sound for a value with message 0x7FC, or 0. What the value means is not known.
// NAME: XuiSoundGet7FC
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
    int value;
};

static __declspec(noinline) void __stdcall Rec_InitTag7FcZeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x7fc);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_ResolveHandle(int h, XUIMessage* m);
int __stdcall Resource_CheckResult(int r);

// FUNCTION: 00b98cec
int __stdcall Resource_QueryIdByHandle(int hObj)
{
    int id = 0;
    if (hObj != 0) {
        XUIMessage msg;
        XUIData d;
        Rec_InitTag7FcZeroed(&msg, &d);
        int r = Resource_CheckResult(Resource_ResolveHandle(hObj, &msg));
        if (r >= 0)
            id = d.value;
    }
    return id;
}
