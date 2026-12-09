// STATUS: 81.7% control-flow: original keeps f in al, tests f then cmp on,al, and threads B (f&&!on) to the -1 cursor branch; every !on spelling drops the al compare
struct ObfField {
    int Decode();                        // 0x4ea990
};
struct WS {
    wchar_t* s;
    WS& operator=(const wchar_t* p);     // 0x467860
};
extern WS g_str1105ca4;
extern WS g_str1105cd4;
extern int g_val11062a0;
extern int g_val11062d0;
extern int g_val1106300;

struct Audio {
    void PostPlayEventName(int ev, int x);   // 0x4e1d30
};
extern Audio* g_audio;
void Cursor_SetVisibleState(int v);       // 0x672210

struct Owner {
    char pad_0[0x58];
    bool b58;                            // +0x58
    char pad_59[0xc8 - 0x59];
    ObfField fc8;                        // +0xc8
    char pad_c9[3];
    ObfField fcc;                        // +0xcc
    char pad_cd[3];
    ObfField fd0;                        // +0xd0
    void Dispatch(bool b);               // 0x78cc60
};

struct HUDElement {
    void* vt;
    char pad_4[8];
    bool flag_0c;                        // +0x0c
    char pad_d[0x18 - 0xd];
    Owner* owner;                        // +0x18
    void vf0E(bool on);                  // 0x79cea0
};

struct HUDBinding : HUDElement {
    char pad_1c[0xb0 - 0x1c];
    int fb0;                             // +0xb0
    int fb4;                             // +0xb4
    double fb8;                          // +0xb8
    bool fc0;                            // +0xc0
    bool fc1;                            // +0xc1
    bool fc2;                            // +0xc2
    char pad_c3[0x270 - 0xc3];
    int ev270;                           // +0x270
    int ev274;                           // +0x274
    void Reset();                        // 0x911680
    void vf0E(bool on);
};

// FUNCTION: 00912640
void HUDBinding::vf0E(bool on)
{
    Audio* a = g_audio;
    owner->Dispatch(!on);
bool f = flag_0c;
if (!f) { if (on != f) {
            if (!fc0)
                Reset();
            fb4 = -1;
            fb0 = 0;
            fb8 = 0.0;
            fc1 = false;
            fc2 = false;
            g_str1105ca4 = (const wchar_t*)owner->fd0.Decode();
            g_str1105cd4 = (const wchar_t*)owner->fcc.Decode();
            g_val11062a0 = owner->fc8.Decode();
            g_val11062d0 = owner->fd0.Decode();
            g_val1106300 = owner->fcc.Decode();
            if (a)
                a->PostPlayEventName(ev270, 0);
} } else if (on != f) { {
            if (a)
                a->PostPlayEventName(ev274, 0);
} goto L; }
 if (on) { if (owner->b58) Cursor_SetVisibleState(1); } else { L: if (owner->b58) Cursor_SetVisibleState(-1); }
 HUDElement::vf0E(on); return;
    if (on) {
        if (owner->b58)
            Cursor_SetVisibleState(1);
    } else {
        if (owner->b58)
            Cursor_SetVisibleState(-1);
    }
    HUDElement::vf0E(on);
}
