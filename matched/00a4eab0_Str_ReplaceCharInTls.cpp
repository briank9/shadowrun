// STATUS: MATCH
// FLAGS: /O2 /Gy
struct StringHeader {
    int length, capacity, references;
    StringHeader* CopyToThreadBuffer();
    char text[1];
};
struct String {
    char* data;
    explicit String(char* p) : data(p) {}
    StringHeader* header() const { return (StringHeader*)(data - 12); }
    String Str_ReplaceCharInTls(char, char, int) const;
};

// FUNCTION: 00a4eab0
String String::Str_ReplaceCharInTls(char from, char to, int all) const
{
    StringHeader* h = header()->CopyToThreadBuffer();
    char* copy = h->text;
    for (int i = 0; i < header()->length; ++i) {
        if (copy[i] == from) {
            copy[i] = to;
            if (!all)
                break;
        }
    }
    return String(h->text);
}
