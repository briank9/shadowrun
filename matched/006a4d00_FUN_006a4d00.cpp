// STATUS: MATCH
struct M12 {
    float f[12];
    __forceinline M12& operator=(const M12& o) {
        f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7]; f[8] = o.f[8]; f[9] = o.f[9]; f[10] = o.f[10]; f[11] = o.f[11];
        return *this;
    }
};
struct Holder {
    char p0[0x1c0];
    M12 m;
    char p1[0x18];
    unsigned char flag;
    void SetM(const M12& s);
};
// FUNCTION: 006a4d00
void Holder::SetM(const M12& s) {
    flag = 1;
    m = s;
}
