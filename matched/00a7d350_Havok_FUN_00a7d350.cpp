// STATUS: MATCH
// FUNCTION: 00a7d350
struct hkAlphaData {
    short pad4;
    short s6;
    int i8;
    short s12;
    hkAlphaData(int v) : s6(1), i8(v), s12(-1) {}
};
struct hkAlpha : hkAlphaData {
    hkAlpha(int v);
    virtual void vf0();
};
hkAlpha::hkAlpha(int v) : hkAlphaData(v) {}
