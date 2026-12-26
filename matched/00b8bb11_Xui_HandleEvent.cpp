// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Asks the control above a text presenter (message 0x7DF) for text, size, style and the ranges with their own style, and checks the ranges.
// NAME: XuiTextPresenter_QueryText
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

extern const float g_unsetTime;     // 0xf0df24

struct KeyRange { int start; int end; int r8; int rc; };
struct Data7DF {
    int a;
    int b;
    int c;
    int result;        // +0x0c
    float time;        // +0x10
    int flag;          // +0x14
    float f18;         // +0x18
    int i1c;           // +0x1c
    int count;         // +0x20
    KeyRange* ranges;  // +0x24
};

static __declspec(noinline) void __stdcall XuiMessage7DF(XUIMessage* pMsg, Data7DF* pData, int a, int b, int c)
{
    pMsg->Init(0x7df);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->time = -1.0f;
    pData->a = a;
    pData->b = b;
    pData->c = c;
}

int __stdcall XuiSendMessage(int h, XUIMessage* msg);   // 0xb7adf4
int __stdcall LookupHandle(int key);                     // 0xb8b323
struct IFallback {
    virtual void s0();
    virtual void s1();
    virtual int __stdcall Get(int key, int* out);
};
IFallback* GetFallback();                                // 0xb75fc2

struct XuiThing {
    int key;          // +0x00
    int pad04[2];
    float time;       // +0x0c
    int pad10[2];
    int i18;          // +0x18
    int pad1c[2];
    int h;            // +0x24
    int m28;          // +0x28
    int HandleEvent(int* out1, float* outTime, int* outI, float* outF, int* outCount, KeyRange** outRanges);
};

// FUNCTION: 00b8bb11
int XuiThing::HandleEvent(int* out1, float* outTime, int* outI, float* outF, int* outCount, KeyRange** outRanges)
{
    if (outF) *outF = 0.0f;
    if (outI) *outI = i18;
    if (h == 0) h = LookupHandle(key);
    int hh = h;
    if (hh == 0) {
        IFallback* p = GetFallback();
        if (p) p->Get(key, out1);
        *outTime = time;
    } else {
        XUIMessage msg;
        Data7DF d;
        XuiMessage7DF(&msg, &d, 0, m28, 0);
        d.i1c = i18;
        d.flag = 1;
        int hr = XuiSendMessage(hh, &msg);
        if (hr < 0) return hr;
        *out1 = d.result;
        if (d.time == -1.0f) *outTime = time; else *outTime = d.time;
        if (outF) *outF = d.f18;
        if (outI) *outI = d.i1c;
        int n = d.count;
        KeyRange* r = d.ranges;
        bool b_ = n != 0 || r != 0; if (b_) {
            if (d.result == 0) return 0x80070057;
            if (n == 0 || r == 0) return 0x80070057;
            for (int i = 0; i < n; i++) {
                if (r[i].end < r[i].start) return 0x80070057;
                if (i < n - 1 && r[i + 1].start <= r[i].end) return 0x80070057;
            }
            if (outCount) *outCount = n;
            if (outRanges) *outRanges = r;
        }
    }
    return 0;
}
