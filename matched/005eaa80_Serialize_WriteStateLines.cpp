// STATUS: MATCH
// DOES: [Files] Writes an AI map node as text.
// NAME: gaia::AIMap::Node::WriteText
struct WString { wchar_t* s; };

void FormatWideStringAlloc(WString* dst, const wchar_t* fmt, ...);   // 0x412400

struct LineOut {
    char pad_0[8];
    WString* lines;                   // +8
};

struct StateLine {                    // 0x18 bytes
    int d[6];
    void Write(LineOut* out, int* idx);   // 0x5ea860
};

struct StateBlock {
    int a;                            // +0
    int b;                            // +4
    StateLine lines[10];              // +8
    int arr0[3];                      // +0xf8
    int arr1[6];                      // +0x104
    int arr2[10];                     // +0x11c
    int arr3[6];                      // +0x144
    unsigned char flag;               // +0x15c
    void WriteStateLines(LineOut* out, int* idx);
};

// FUNCTION: 005eaa80
void StateBlock::WriteStateLines(LineOut* out, int* idx) {
    int n = (*idx)++;
    FormatWideStringAlloc(&out->lines[n], L"%d %d %d %d", a, b, 10, flag);
    for (int i = 0; i < 10; i++) {
        int v0 = -1, v1 = -1, v2 = -1, v3 = -1;
        if (i < 3) v0 = arr0[i];
        if (i < 6) v1 = arr1[i];
        if (i < 10) v2 = arr2[i];
        if (i < 6) v3 = arr3[i];
        int k = (*idx)++;
        FormatWideStringAlloc(&out->lines[k], L"%d %d %d %d", v0, v1, v2, v3);
    }
    n = (*idx)++;
    FormatWideStringAlloc(&out->lines[n], L"%d", 10);
    for (int j = 0; j < 10; j++)
        lines[j].Write(out, idx);
}
