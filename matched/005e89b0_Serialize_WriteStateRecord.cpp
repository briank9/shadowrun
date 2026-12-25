// STATUS: MATCH
// DOES: [Files] Writes the cover rating of an area as text: one line with four numbers, then its 16 entries.
struct Output {
    int reserved[2];
    wchar_t** strings;
};
extern void Format(wchar_t*&, const wchar_t*, ...);
struct Triple {
    int x, y, z;
    void Write(Output&, int&);
};
struct StateRecord {
    int x, y, z;
    Triple items[16];
    int id;
    void Write(Output&, int&);
};

// FUNCTION: 005e89b0
void StateRecord::Write(Output& output, int& index) {
    int line = index++;
    Format(output.strings[line], L"%d %d %d %d", id, x, y, z);
    for (int i = 0; i < 16; ++i)
        items[i].Write(output, index);
}
