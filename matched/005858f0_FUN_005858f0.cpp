// STATUS: MATCH
struct Obj {
    char* Pick(int k);
};

// FUNCTION: 005858f0
char* Obj::Pick(int k) {
    unsigned t = k - 13;
    if (t <= 7)
        return (char*)this + (k * 3 << 4) - 0xb0;
    if (k == 21)
        return (char*)this + 0x340;
    return (char*)this + 0x1c0;
}
