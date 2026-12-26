// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Returns a copy of a text in small letters.
// NAME: hkString::asLowerCase
struct StringHeader {
    int length, capacity, references;
    char text[1];
    StringHeader* CopyToThreadBuffer() const;
};

struct String {
    char* data;
    explicit String(char* p) : data(p) {}
    StringHeader* header() const { return (StringHeader*)(data - 12); }
    String ToLower() const;
};

inline char ToLowerChar(char c) {
    if (c >= 'A' && c <= 'Z')
        return (char)(c + ('a' - 'A'));
    return c;
}

// FUNCTION: 00a4ea60
String String::ToLower() const {
    StringHeader* result = header()->CopyToThreadBuffer();
    char* copy = result->text;
    for (int i = 0; i < header()->length; ++i) {
        copy[i] = ToLowerChar(copy[i]);
    }
    return String(result->text);
}
