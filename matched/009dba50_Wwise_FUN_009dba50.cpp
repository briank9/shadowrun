// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fills the record that tells the monitor about a stream (id, priority, size, buffered bytes and bytes transferred since the last time).
// NAME: Wwise::AutoStream_GetInfo_009dba50
struct Out {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
};

struct Sub {
    char pad[0x80];
    int f80;
};

struct Obj {
    char pad_0[0x58];
    int f58;
    int f5c;
    char pad_60[0x8];
    Sub* pSub;
    char pad_6c[0x10];
    int f7c;
    int f80;
    char f84;
    char pad_85[0x2b];
    int fb0;
    void GetInfo(Out* out);
};

// FUNCTION: 009dba50
void Obj::GetInfo(Out* out) {
    out->f0 = f7c;
    out->f4 = f84;
    out->f8 = f58;
    out->fc = f5c;
    out->f10 = pSub->f80;
    out->f14 = fb0;
    out->f18 = f80;
    f80 = 0;
}
