// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00b91bb4
struct Rec7 {
    int v[7];
};
struct Vec {
    char* base;
    void __thiscall SetRecordAt(int i, const Rec7* src);
};

void Vec::SetRecordAt(int i, const Rec7* src) {
    Rec7* p = (Rec7*)(base + i * 0x1c);
    if (p != 0) {
        *p = *src;
    }
}
