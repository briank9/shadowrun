// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message function of a menu text: draws the text (message 0) and gets its font when needed; gives the font back when unused things are freed (0x28) and gets it again when the scene becomes active (0x29).
// NAME: XuiText_OnMessage
int __stdcall Audio_AcquireVoiceSlot(int a, float b, int c, int d, int* out);
void __stdcall Refcount_DecrementAndRelease(int p);

struct Msg {
    int cbSize;
    int dwMessage;
    int bHandled;
    int pad_c;
    void* pvData;
};

struct Hit {
    int a;
    int b;
    int HitTest(int h, int v, int w, float f, int x, int y, void* data);
};

struct Elem {
    int h0;
    Hit hit;
    float fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int OnMessage(Msg* m);
};

// FUNCTION: 00b73e79
int Elem::OnMessage(Msg* m)
{
    int hr;
    switch (m->dwMessage) {
    case 0: {
        m->bHandled = 1;
        int* p = &f14;
        if (*p == 0 && f20 != 0) {
            hr = Audio_AcquireVoiceSlot(f10, fc, f18, 0, p);
            if (hr < 0) return hr;
        }
        return hit.HitTest(h0, f20, f18, 0.0f, 0, 0, m->pvData);
    }
    case 0x28:
        if ((*(unsigned char*)m->pvData & 4) && f14 != 0) {
            Refcount_DecrementAndRelease(f14);
            f14 = 0;
        }
        break;
    case 0x29: {
        int* p = &f14;
        if (*p == 0 && f20 != 0) {
            hr = Audio_AcquireVoiceSlot(f10, fc, f18, 0, p);
            if (hr < 0) return hr;
        }
        break;
    }
    }
    return 0;
}
