// STATUS: MATCH
// DOES: [AI] Writes a cell of the AI map as a line of text (23 floats).
struct WStr { wchar_t* p; };
void FormatWideStringAlloc(WStr* dst, const wchar_t* fmt, ...);

struct StrList { int a; int b; WStr* items; };

struct Mat {
    float m[23];
    void FormatToString(StrList* out, int* idx);
};

// FUNCTION: 0058b340
void Mat::FormatToString(StrList* out, int* idx)
{
    int i = (*idx)++;
    FormatWideStringAlloc(&out->items[i],
        L"%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f \t\t\t\t\t\t\t\t\t%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f %f",
        (double)m[0], (double)m[1], (double)m[2], (double)m[3], (double)m[4], (double)m[5],
        (double)m[6], (double)m[7], (double)m[8], (double)m[9], (double)m[14], (double)m[15],
        (double)m[16], (double)m[17], (double)m[18], (double)m[19], (double)m[20], (double)m[21],
        (double)m[22], (double)m[10], (double)m[11], (double)m[12], (double)m[13]);
}
