// STATUS: 72.9% Same size, different scan registers and reassociated subtraction of suffix length
inline int countChars(const char* s) {
    const char* next = s + 1;
    while (*s++) {}
    return s - next;
}
struct hkBool {
    char value;
    hkBool(bool v) : value(v) {}
};
struct String {
    const char* data;
    int Length() const {return ((const int*)data)[-3];}
    hkBool Str_MatchPrefixAt(const char*) const;
};

// FUNCTION: 00a4e2c0
hkBool String::Str_MatchPrefixAt(const char* suffix) const
{
    int len = countChars(suffix);
    int pos = Length() - len;
    if (pos < 0)
        return false;

    while (*suffix) {
        if (data[pos] != *suffix)
            return false;
        ++suffix;
        ++pos;
    }
    return true;
}
