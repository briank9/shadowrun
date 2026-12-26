// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets the value of a slider, kept inside its range, flashes the arrow, asks and tells the parents and shows it.
// NAME: XuiSlider_SetValue
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern "C" wchar_t* __cdecl _itow(int, wchar_t*, int);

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

struct XUINotify {
    unsigned dwNotify;
    unsigned hObjSource;
    unsigned cbData;
    void* pvData;
};
static __declspec(noinline) void __stdcall XuiNotify(XUIMessage* pMsg, XUINotify* pNotify, unsigned dwNotify, unsigned hObjSource)
{
    pMsg->Init(0xe);
    _XuiMessageExtra(pMsg, pNotify, sizeof(*pNotify));
    pNotify->dwNotify = dwNotify;
    pNotify->hObjSource = hObjSource;
}
static __declspec(noinline) void _XuiNotifyExtra(XUINotify* pNotify, void* pData, unsigned cbData)
{
    pNotify->pvData = pData;
    memset(pData, 0, cbData);
    pNotify->cbData = cbData;
}

struct XUIValueChanging { int nOld; int nNew; };
struct XUIValueChanged { int nValue; };

static __declspec(noinline) void __stdcall XuiNotifyValueChanging(XUIMessage* pMsg, XUINotify* pNotify, XUIValueChanging* pData, unsigned hObjSource, int a0, int a4)
{
    XuiNotify(pMsg, pNotify, 0xa, hObjSource);
    _XuiNotifyExtra(pNotify, pData, sizeof(*pData));
    pData->nOld = a0;
    pData->nNew = a4;
}
static __declspec(noinline) void __stdcall XuiNotifyValueChanged(XUIMessage* pMsg, XUINotify* pNotify, XUIValueChanged* pData, unsigned hObjSource, int a0)
{
    XuiNotify(pMsg, pNotify, 0xb, hObjSource);
    _XuiNotifyExtra(pNotify, pData, sizeof(*pData));
    pData->nValue = a0;
}

unsigned __stdcall XuiGetOuter(unsigned h);
int __stdcall XuiBubbleMessage(unsigned h, XUIMessage* m);
void __stdcall XuiSetState(unsigned h, int s);

struct SliderImpl {
    unsigned hObj;
    int f4;
    unsigned hLeft;
    unsigned hRight;
    int nMin;
    int nMax;
    int nValue;
    int pad1c[5];
    wchar_t szValue[16];
    void UpdateThumbPosition(int a, int b, int c);
    void SetValue(int v);
};

// FUNCTION: 00b90d9d
void SliderImpl::SetValue(int v)
{
    if (v < nMin) v = nMin;
    if (v > nMax) v = nMax;
    if (v < nValue && hLeft) {
        if (nValue == nMax && hRight) XuiSetState(hRight, 0);
        XuiSetState(hLeft, 2);
    } else if (v > nValue && hRight) {
        if (nValue == nMin && hLeft) XuiSetState(hLeft, 0);
        XuiSetState(hRight, 2);
    }
    XUIMessage msg;
    XUINotify n;
    if (nValue != v) {
        XUIValueChanging d;
        XuiNotifyValueChanging(&msg, &n, &d, XuiGetOuter(hObj), nValue, v);
        XuiBubbleMessage(XuiGetOuter(hObj), &msg);
        v = d.nNew;
    }
    int changed = nValue != v;
    nValue = v;
    _itow(v, szValue, 10);
    UpdateThumbPosition(0, 0, 0);
    if (changed) {
        XUIValueChanged d;
        XuiNotifyValueChanged(&msg, &n, &d, XuiGetOuter(hObj), nValue);
        XuiBubbleMessage(XuiGetOuter(hObj), &msg);
    }
}
