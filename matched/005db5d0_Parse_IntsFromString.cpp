// STATUS: MATCH
// DOES: [Files] Writes an AI map grid as text.
// NAME: gaia::AIMap::Grid::WriteText
int FormatWideStringAlloc(void* dst, const wchar_t* fmt, ...);

struct LineHolder {
    char pad_0[8];
    int* base;
};

struct SubRec {
    char d[0x160];
    void Write(LineHolder* out, int* idx);   // 0x5eaa80
};

struct Rec {
    int a;          // 0x00
    int b;          // 0x04
    int pad_8[3];
    int c;          // 0x14
    int d;          // 0x18
    int e;          // 0x1c
    short* xs;      // 0x20
    unsigned nPts;  // 0x24
    short* ys;      // 0x28
    int f;          // 0x2c
    SubRec* subs;   // 0x30
    int nSubs;      // 0x34
    void Write(LineHolder* out, int* idx);
};

// FUNCTION: 005db5d0
void Rec::Write(LineHolder* out, int* idx)
{
    int i = (*idx)++;
    FormatWideStringAlloc(out->base + i, L"%d %d %d %d %d %d %d %d", a, b, c, d, e, nPts, f, nSubs);
    unsigned n = nPts;
    for (unsigned k = 0; k < n; k++) {
        int j = (*idx)++;
        FormatWideStringAlloc(out->base + j, L"%d %d", (int)xs[k], (int)ys[k]);
    }
    int m = nSubs;
    for (int k = 0; k < m; k++)
        subs[k].Write(out, idx);
}
