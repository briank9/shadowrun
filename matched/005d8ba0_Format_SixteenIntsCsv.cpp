// STATUS: MATCH
// DOES: [Files] Writes 16 numbers as one line of text.
struct Strings { unsigned reserved[2]; wchar_t** data; };
extern void FormatWideStringAlloc(wchar_t**, const wchar_t*, ...);
struct Values {
    unsigned char v[16];
    void Format(Strings*, int&);
};

// FUNCTION: 005d8ba0
void Values::Format(Strings* strings, int& index) {
    int slot = index++;
    FormatWideStringAlloc(&strings->data[slot], L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
        v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7],
        v[8], v[9], v[10], v[11], v[12], v[13], v[14], v[15]);
}
