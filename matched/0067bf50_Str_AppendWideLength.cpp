// STATUS: MATCH
// DOES: [Network] Writes a wide text into a message: first the length, then the letters.
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
struct String {
    wchar_t* text;
    bool Empty() const;
    const wchar_t* Data() const { return text; }
};
struct Stream {
    void WriteLength(unsigned*);
    void Write(const wchar_t*, unsigned);
    void AppendWideLength(const String&);
};

// FUNCTION: 0067bf50
void Stream::AppendWideLength(const String& s) {
    unsigned length = 0;
    if (!s.Empty()) length = wcsnlen(s.Data(), 0x7fffffff);
    WriteLength(&length);
    if (length) Write(s.Data(), length);
}
