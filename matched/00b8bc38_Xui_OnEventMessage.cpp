// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a text presenter: draws the text of its control and exchanges the font when size or style differ.
// NAME: XuiTextPresenter_OnMessage
struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    int bHandled;
    unsigned cbData;
    void* pvData;
};

void __stdcall Refcount_DecrementAndRelease(void* p);          // 0xba95d3
// Obj_ReplaceOwnedPtr takes the owned-pointer slot in esi (static register convention).
int __stdcall XuiFontCreate(void* face, float size, int style, int x, void** out); // 0xba9c1f
static __declspec(noinline) int __stdcall Obj_ReplaceOwnedPtr(void** pp, void* face, float size, int style) // 0xb881be
{
    int hr = XuiFontCreate(face, size, style, 0, (void**)&style);
    if (hr < 0) return hr;
    if (*pp) Refcount_DecrementAndRelease(*pp);
    *pp = (void*)style;
    return 0;
}

struct HitOwner {
    int pad[3];
    int HitTestEntry(int h, short* str, int flags, float f, int count, void* ranges, void* data); // 0xb8b365
};

struct Bits { unsigned b0 : 1; unsigned style : 3; unsigned rest : 28; };
struct XuiEvt {
    int h;            // +0x00
    HitOwner owner;   // +0x04
    void* p10;        // +0x10
    void* p14;        // +0x14
    union { int flags; struct { unsigned b0 : 1; unsigned style : 3; unsigned rest : 28; } bf; }; // +0x18
    int pad1c;
    float time;       // +0x20
    int i24;          // +0x24
    int HandleEvent(short** out1, float* outTime, int* outI, float* outF, int* outCount, void** outRanges); // 0xb8bb11
    int OnEventMessage(XUIMessage* msg);
};

// FUNCTION: 00b8bc38
int XuiEvt::OnEventMessage(XUIMessage* msg)
{
    switch (msg->dwMessage) {
    case 0: {
        msg->bHandled = 1;
        float t = 0.0f;
        float f = 0.0f;
        short* str = 0;
        int fl = 0;
        int count = 0;
        void* ranges = 0;
        int hr = HandleEvent(&str, &t, &fl, &f, &count, &ranges);
        if (hr < 0) return hr;
        if ((p14 == 0 || time != t || ((flags ^ fl) & 0xe) != 0) && str != 0 && *str != 0) {
            time = t;
            bf.style = ((Bits&)fl).style;
            Obj_ReplaceOwnedPtr(&p14, p10, t, flags);
        }
        if (p14 != 0 && str != 0 && *str != 0)
            return owner.HitTestEntry(h, str, fl, f, count, ranges, msg->pvData);
        break;
    }
    case 5:
        i24 = 0;
        break;
    case 0x28:
        if ((*(unsigned char*)msg->pvData & 4) != 0 && p14 != 0) {
            Refcount_DecrementAndRelease(p14);
            p14 = 0;
        }
        break;
    case 0x29: {
        float t = 0.0f;
        short* str = 0;
        int fl = 0;
        int hr = HandleEvent(&str, &t, &fl, 0, 0, 0);
        if (hr < 0) return hr;
        if ((p14 == 0 || time != t || ((flags ^ fl) & 0xe) != 0) && str != 0 && *str != 0) {
            time = t;
            bf.style = ((Bits&)fl).style;
            hr = Obj_ReplaceOwnedPtr(&p14, p10, t, flags);
            if (hr < 0) return hr;
        }
        break;
    }
    }
    return 0;
}
