// STATUS: MATCH
// DOES: [AI] Writes a room of an AI map as lines of text: one point and five lists of boxes.
// NAME: AIRoom_WriteText
struct WString { wchar_t* s; };

void FormatWideStringAlloc(WString* dst, const wchar_t* fmt, ...);   // 0x412400

struct LineOut {
    char pad_0[8];
    WString* lines;                   // +8
};

struct Elem { char d[0x30]; };
void Vec_FormatFloatsToWide(WString* dst, Elem* e);                  // 0x468b70

struct ElemArr {
    int count;
    int cap;
    Elem* data;
    int pad;
};

struct Record {
    float x, y, z;                    // +0
    ElemArr a[5];                     // +0xc
    void Write(LineOut* out, int* idx);
};

// FUNCTION: 005210f0
void Record::Write(LineOut* out, int* idx) {
    int n = (*idx)++;
    FormatWideStringAlloc(&out->lines[n], L"%f %f %f %d %d %d %d %d", x, y, z,
                          a[0].count, a[1].count, a[2].count, a[3].count, a[4].count);
    {
        int c = a[0].count;
        for (int i = 0; i < c; i++) {
            int m = (*idx)++;
            Vec_FormatFloatsToWide(&out->lines[m], &a[0].data[i]);
        }
    }
    {
        int c = a[1].count;
        for (int i = 0; i < c; i++) {
            int m = (*idx)++;
            Vec_FormatFloatsToWide(&out->lines[m], &a[1].data[i]);
        }
    }
    {
        int c = a[2].count;
        for (int i = 0; i < c; i++) {
            int m = (*idx)++;
            Vec_FormatFloatsToWide(&out->lines[m], &a[2].data[i]);
        }
    }
    {
        int c = a[3].count;
        for (int i = 0; i < c; i++) {
            int m = (*idx)++;
            Vec_FormatFloatsToWide(&out->lines[m], &a[3].data[i]);
        }
    }
    {
        int c = a[4].count;
        for (int i = 0; i < c; i++) {
            int m = (*idx)++;
            Vec_FormatFloatsToWide(&out->lines[m], &a[4].data[i]);
        }
    }
}
