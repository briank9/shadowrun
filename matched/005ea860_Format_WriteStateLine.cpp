// STATUS: MATCH
// DOES: [Files] Writes a link between AI map nodes as text.
// NAME: gaia::AIMap::NodeLink::WriteText
int FormatWideStringAlloc(void* dst, const wchar_t* fmt, ...);

struct LineHolder {
    char pad_0[8];
    int* base;
};

template <class T>
struct Vec {
    int al;
    T* first;
    T* last;
    T* end;
    unsigned size() const { return first == 0 ? 0 : last - first; }
    T& operator[](unsigned int i) { return *(first + i); }
};

struct StateLine {
    int id;          // 0x00
    float value;     // 0x04
    Vec<int> vals;   // 0x08
    void Format_WriteStateLine(LineHolder* out, int* idx);
};

// FUNCTION: 005ea860
void StateLine::Format_WriteStateLine(LineHolder* out, int* idx)
{
    int v[6];
    v[0] = -1; v[1] = -1; v[2] = -1; v[3] = -1; v[4] = -1; v[5] = -1;
    unsigned n = vals.size();
    for (unsigned k = 0; k < n; k++)
        v[k] = vals[k];
    int i = *idx;
    *idx = i + 1;
    FormatWideStringAlloc(out->base + i, L"%d %f %d %d %d %d %d %d", id, (double)value,
                          v[0], v[1], v[2], v[3], v[4], v[5]);
}
