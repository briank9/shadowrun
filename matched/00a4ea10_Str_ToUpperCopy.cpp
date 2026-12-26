// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Returns a copy of a text in capital letters.
// NAME: hkString::asUpperCase
struct StringHeader {
    int length, capacity, references;
    char text[1];
    StringHeader* CopyToThreadBuffer() const;
};

struct String {
    char* data;
    explicit String(char* p) : data(p) {}
    StringHeader* header() const { return (StringHeader*)(data - 12); }
    String ToUpper() const;
};

inline char ToUpperChar(char c) {
    if (c >= 'a' && c <= 'z')
        return (char)(c - ('a' - 'A'));
    return c;
}

// FUNCTION: 00a4ea10
String String::ToUpper() const {
    StringHeader* result = header()->CopyToThreadBuffer();
    char* copy = result->text;
    for (int i = 0; i < header()->length; ++i) {
        copy[i] = ToUpperChar(copy[i]);
    }
    return String(result->text);
}
