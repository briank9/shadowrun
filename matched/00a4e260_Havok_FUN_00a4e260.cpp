// STATUS: MATCH
// DOES: [Text] Tells whether a text object ends with another one.
// NAME: hkString_endsWithString_00a4e260
// FUNCTION: 00a4e260
struct hkBool { bool v; hkBool(bool b) : v(b) {} };
struct WS2 {
    char* s;
    hkBool Suffix(const WS2* x) const;
};
hkBool WS2::Suffix(const WS2* x) const {
    const char* const& b = x->s;
    int lb = *(int*)(b - 0xc);
    const char* a = s;
    int la = *(int*)(a - 0xc);
    if (la < lb) {
        return false;
    }
    int d = la - lb;
    int i = 0;
    if (lb > 0) {
        for (; i < lb; i++) {
            if (a[d + i] != b[i]) {
                return false;
            }
        }
    }
    return true;
}
