// STATUS: MATCH
// DOES: [Network] Closes a connection and frees its network slot and shared data.
// NAME: Netlib::DyconetConnection::Shutdown

void w_timeGetTime(__int64* out);
struct Timer {
    int elapsed;
    int pad;
    __int64 start;
    __forceinline void Restart() { elapsed = 0; __int64 t; w_timeGetTime(&t); start = t; }
};

struct Deletable { virtual ~Deletable(); };

struct PortAddr { void Init(); };
struct WStr { void ResetEmpty(); };

struct DyconetConnection;
struct ConnList { void EraseNode(DyconetConnection* const& c); };
extern ConnList* g_connList;

struct Info { char active; char pad[0x209]; char b20a; };

struct Rec {
    char s0;
    char pad_01[0x43];
    struct Fld { char s[0x40]; char flag; __forceinline void Clear() { flag = 1; s[0] = 0; } } f44;
    char pad_85[0x27];
    int mode;      // 0xac
    int handle;    // 0xb0
    __forceinline void Reset() { f44.Clear(); mode = 4; s0 = 0; handle = 0x80000000; }
};
#pragma pack(push, 4)
struct DyconetConnection {
    virtual void vf00();
    char pad_004[0x6f0];
    WStr str;                    // 0x6f4
    char pad_6f5[7];
    PortAddr* port;              // 0x6fc
    char pad_700[0x18];
    int f718;                    // 0x718
    char pad_71c[0x378];
    Info* info;                  // 0xa94
    char pad_a98[0x44];
    char badc;                   // 0xadc
    char pad_add[9];
    char bae6;                   // 0xae6
    char pad_ae7[0x11];
    char baf8;                   // 0xaf8
    char pad_af9[7];
    Rec recb00;                  // 0xb00
    char pad_bb4[8];
    struct Buf { char s[0x40]; int n; __forceinline void Clear() { s[0] = 0; n = 4; } } bufbbc; // 0xbbc
    char pad_c00[0xa8];
    int fca8;                    // 0xca8
    char pad_cac[4];
    Rec reccb0;                  // 0xcb0
    char pad_d64[0x9c];
    int fe00;                    // 0xe00
    char pad_e04[0x24];
    Deletable* obj;              // 0xe28
    char pad_e2c[0x134];
    Timer timer;                 // 0xf60
    void vf0C();
    __forceinline void ResetA() {
        bufbbc.Clear();
        recb00.Reset();
        reccb0.Reset();
    }
};
#pragma pack(pop)

// FUNCTION: 0064dfc0
void DyconetConnection::vf0C()
{
    timer.Restart();
    fe00 = 0;
    fca8 = 0;
    delete obj;
    obj = 0;
    g_connList->EraseNode(this);
    port->Init();
    port = 0;
    f718 = 0;
    if (info->active)
        info->b20a = 1;
    badc = 1;
    bae6 = 1;
    ResetA();
    str.ResetEmpty();
    baf8 = 0;
}
