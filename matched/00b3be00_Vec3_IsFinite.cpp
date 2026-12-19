// FUNCTION: 00b3be00
// FLAGS: /O2 /Gy /EHsc
struct hkBool { unsigned char v; };
struct Vec3 {
    float d[3];
    hkBool IsFinite();
};
hkBool Vec3::IsFinite() {
    hkBool res;
    for (int i = 0; i < 3; ++i) {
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
