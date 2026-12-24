// STATUS: MATCH
// DOES: [Files] Writes an area of the AI map as text.
// NAME: gaia::AIMap::Area::WriteText
struct Output {
    int count, capacity;
    wchar_t** data;
};
extern const wchar_t g_format[];
void FormatWideStringAlloc(wchar_t** out, const wchar_t* format, ...);

struct Rect {
    char data[0x38];
    void Serialize(Output* out, int* index);
};
struct Table {
    Rect rects[16];
    unsigned value;
    void AppendNamedEntry(Output* out, int* index);
};

// FUNCTION: 005e7fa0
void Table::AppendNamedEntry(Output* out, int* index) {
    int slot = (*index)++;
    FormatWideStringAlloc(&out->data[slot], g_format, value);
    for (int i = 0; i < 16; ++i)
        rects[i].Serialize(out, index);
}
