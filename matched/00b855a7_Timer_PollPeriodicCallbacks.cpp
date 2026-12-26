// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends the timer message to all menu elements whose timers have run out, frees the marked timers and tidies the file store.
// NAME: XuiTimerRun
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);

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

static __declspec(noinline) void __stdcall Alloc_TypedRecord27_Field(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x27);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
void __stdcall SafeFree_Object(void* p);
void Cache_LockedSweepIfEnabled(void);
void Wrap_CallOptionalHook(void);

struct Timer {
    int hObj;
    int nId;
    unsigned period;
    unsigned last;
    unsigned char flags;
    Timer* next;
};

extern int g_timerCs[6];
extern Timer* g_timers;

// FUNCTION: 00b855a7
int Timer_PollPeriodicCallbacks(void)
{
    EnterCriticalSection(g_timerCs);
    Timer** pp = &g_timers;
    Timer* t = g_timers;
    while (t) {
        Timer** pn = &t->next;
        Timer* next = *pn;
        if (t->flags & 1) {
            *pp = next;
            SafeFree_Object(t);
        } else {
            pp = pn;
            unsigned long now = GetTickCount();
            if (now - t->last >= t->period) {
                t->last = now;
                XUIMessage msg;
                XUIData d;
                Alloc_TypedRecord27_Field(&msg, &d, t->nId);
                Resource_InvokeChainForHandle(t->hObj, &msg);
            }
        }
        t = next;
    }
    LeaveCriticalSection(g_timerCs);
    Cache_LockedSweepIfEnabled();
    Wrap_CallOptionalHook();
    return 0;
}
