// STATUS: MATCH
// DOES: [AI] Copies the measures of an AI map for one kind of character.
// NAME: AIMapSettings_CopyFrom
struct Cp {
    float f[23];
    Cp& Set(const Cp& s);
};
// FUNCTION: 0058ad00
Cp& Cp::Set(const Cp& s) {
    f[0] = s.f[0];
    f[1] = s.f[1];
    f[2] = s.f[2];
    f[3] = s.f[3];
    f[4] = s.f[4];
    f[5] = s.f[5];
    f[6] = s.f[6];
    f[7] = s.f[7];
    f[8] = s.f[8];
    f[9] = s.f[9];
    f[14] = s.f[14];
    f[15] = s.f[15];
    f[16] = s.f[16];
    f[17] = s.f[17];
    f[18] = s.f[18];
    f[19] = s.f[19];
    f[21] = s.f[21];
    f[22] = s.f[22];
    f[20] = s.f[20];
    f[10] = s.f[10];
    f[11] = s.f[11];
    f[12] = s.f[12];
    f[13] = s.f[13];
    return *this;
}
