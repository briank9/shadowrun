// FUNCTION: 00b3be40
// FLAGS: /O2 /Gy /EHsc
struct hkBool { unsigned char v; };
struct Float4 {
    float d[4];
    hkBool IsFinite();
};
hkBool Float4::IsFinite() {
    hkBool res;
    for (int i = 0; i < 4; ++i) {
        volatile float f = d[i];
        int bits = *(int*)&f;
        if ((bits & 0x7f800000) == 0x7f800000) {
            res.v = 0;
            return res;
        }
    }
    res.v = 1;
    return res;
}
