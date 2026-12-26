// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Copies the 12 numbers of the wanted rotation of the motors.
// NAME: hkRagdollConstraintData_getTargetFrame_00ae3180
struct M12_ae3180 {
    float v[12];
};
struct Holder_ae3180 {
    char pad_0[0x60];
    M12_ae3180 m;
    void Get(M12_ae3180* out) const;
};
// FUNCTION: 00ae3180
void Holder_ae3180::Get(M12_ae3180* out) const {
    out->v[0] = m.v[0];
    out->v[1] = m.v[1];
    out->v[2] = m.v[2];
    out->v[3] = m.v[3];
    out->v[4] = m.v[4];
    out->v[5] = m.v[5];
    out->v[6] = m.v[6];
    out->v[7] = m.v[7];
    out->v[8] = m.v[8];
    out->v[9] = m.v[9];
    out->v[10] = m.v[10];
    out->v[11] = m.v[11];
}
