// STATUS: MATCH
struct Flags {
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    Flags& operator=(const Flags& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; }
};
struct Entry {
    unsigned value;
    Flags f;
};

// FUNCTION: 005ea200
Entry* Entry8_CopyBackward(const Entry* first, const Entry* last, Entry* dest) {
    while (first != last)
        *--dest = *--last;
    return dest;
}
