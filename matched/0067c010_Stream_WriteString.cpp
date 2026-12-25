// STATUS: MATCH
// DOES: [Network] Writes a text into a message: first the length, then the letters.
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
struct String {
    char* text;
    bool Empty() const;
    const char* Data() const { return text; }
};
struct Stream {
    void WriteLength(unsigned*);
    void Write(const char*, unsigned);
    void WriteString(const String&);
};

// FUNCTION: 0067c010
void Stream::WriteString(const String& s) {
    unsigned length = 0;
    if (!s.Empty()) length = strnlen(s.Data(), 0x7fffffff);
    WriteLength(&length);
    if (length > 0) Write(s.Data(), length);
}
