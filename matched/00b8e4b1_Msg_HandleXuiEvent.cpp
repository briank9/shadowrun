// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a tab scene: focus, end of a tab change, start and the keys for changing tabs.
// NAME: XuiTabScene_OnMessage
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    unsigned bHandled;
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

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Input_MapKeyCodeToSlot(int key, int b);
int __stdcall XuiGetOuter(int h);
int __stdcall Class_DispatchByType2(int a, int b, int c);
int __stdcall Xui_RegisterSlot(int h, unsigned char b);

struct KeyData { int key; unsigned char b; };

struct Obj {
    int hObj;
    unsigned flags;
    unsigned count;
    unsigned cur;
    int slot;
    unsigned sel;
    int Step(int dir, unsigned* pHandled);
    void Reapply();
    void SetIndex(int i, int b);
    int OnMessage(XUIMessage* pMsg);
};

// FUNCTION: 00b8e4b1
int Obj::OnMessage(XUIMessage* pMsg)
{
    switch (pMsg->dwMessage) {
    case 0xc: {
        if (slot != 0) {
            pMsg->bHandled = 1;
            KeyData* d = (KeyData*)pMsg->pvData;
            Class_DispatchByType2(2, XuiGetOuter(hObj), d->key);
            return Xui_RegisterSlot(slot, d->b);
        }
        break;
    }
    case 0xf:
        int* d; d = (int*)pMsg->pvData;
        int a; a = XuiGetOuter(*d);
        if (a == XuiGetOuter(hObj)) {
            if (flags & 8)
                flags &= ~8;
        }
        break;
    case 0x13: {
        XUIMessage msg;
        msg.Init(3000);
        Resource_InvokeChainForHandle(hObj, &msg);
        if (msg.bHandled == 0)
            Reapply();
        if (cur >= count) {
            if (sel > 0 && sel <= count)
                SetIndex(sel - 1, 0);
            else
                SetIndex(0, 0);
        }
        break;
    }
    case 0x1d:
        pMsg->bHandled = 1;
        break;
    case 0x24: {
        int* p = (int*)pMsg->pvData;
        int r = Input_MapKeyCodeToSlot(*p, 0);
        if (!(flags & 0x10)) {
            if (r == 2 || *p == 0x5804)
                return Step(1, &pMsg->bHandled);
            if (r == 1 || *p == 0x5805)
                return Step(-1, &pMsg->bHandled);
        } else {
            if (r == 4 || *p == 0x5807)
                return Step(1, &pMsg->bHandled);
            if (r == 3 || *p == 0x5806)
                return Step(-1, &pMsg->bHandled);
        }
        break;
    }
    }
    return 0;
}
