// STATUS: MATCH
// DOES: [Files] Writes 16 numbers of 16 bits as one line of text.
struct Strings { unsigned reserved[2]; wchar_t** data; };
extern void FormatWideStringAlloc(wchar_t**, const wchar_t*, ...);
// The original format at 0xf2dee0 has 18 conversions, but this call passes 16 words.
extern const wchar_t g_wordFormat[];
struct Values {
    unsigned short v[16];
    void Format(Strings*, int&);
};

// FUNCTION: 005d8f00
void Values::Format(Strings* strings, int& index) {
    int slot = index++;
    FormatWideStringAlloc(&strings->data[slot], g_wordFormat,
        v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7],
        v[8], v[9], v[10], v[11], v[12], v[13], v[14], v[15]);
}
