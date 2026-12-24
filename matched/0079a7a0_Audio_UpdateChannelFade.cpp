// STATUS: MATCH
// DOES: [Input] Switches to the next zoom level of the weapon and lowers the sensitivity to match; after the last level the view is normal again.
// NAME: sr::ControlsManager::NextZoomLevel
// Audio_UpdateChannelFade: resolve owner + its target, step the setting index to the next value that is not
// 0/1, set the fade on the channel and notify; then reset when the value is 0 or 1.
struct Activ {
    void ActivateAndNotify(float v, int k);   // 0x8f2ea0
};
struct Hnd {
    unsigned h;
    Activ* Get() const;          // 0x74c0d0
};
struct Thing {
    char pad_0[0x984];
    float f984;
    float GetScalar(int i);      // 0x940b80
    void InitBlendParams(float v); // 0x940c10
    void SetState(int s);        // 0x940ce0
};
struct Obj {
    char pad_0[0x11c];
    unsigned h11c;
    char pad_120[0x2e4 - 0x120];
    Hnd h2e4;
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Chan { int d; float vol; };

struct Self {
    char pad_0[0x10];
    unsigned h;
    Chan* f14;
    char pad_18[0x1a4 - 0x18];
    int f1a4;
    char pad_1a8[4];
    int f1ac;
    void ClearAndReset();        // 0x79a000
    bool CallVirtual50();        // 0x7982c0
    void UpdateChannelFade();
};

// FUNCTION: 0079a7a0
void Self::UpdateChannelFade()
{
    Obj* o = (Obj*)Resolve(&g_HandleTable[h & 0xffff], h);
    Thing* t = (Thing*)Resolve(&g_HandleTable[o->h11c & 0xffff], o->h11c);
    if (!t) return;
    Activ* x = o->h2e4.Get();
    if (f1a4 != 0) return;
    if (t->f984 > 0.05000000074505806) return;
    int i = f1ac + 1;
    float v = 0.0f;
    if (i < 4) {
        do {
            v = t->GetScalar(i);
            if (!(v == 1.0f || v == 0.0f)) {
                if (CallVirtual50()) {
                    f14->vol = v < 1.0f ? v : 1.0f;
                } else {
                    f14->vol = (float)(v < 1.0f ? v * 0.625 : 1.0);
                }
                f1ac = i;
                x->ActivateAndNotify(v, 1);
                t->InitBlendParams(v);
                break;
            }
            i++;
        } while (i < 4);
    }
    t->SetState(f1ac);
    if ((f1ac != 0 || i != 4) && (v == 0.0f || v == 1.0f)) {
        ClearAndReset();
        f1ac = 0;
    }
}
