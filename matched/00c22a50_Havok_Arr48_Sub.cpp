// STATUS: MATCH
// FUNCTION: 00c22a50
// FLAGS: /O2 /Gy
// DOES: [Math] Takes a matrix with 6 x 6 values away from another.
// NAME: hkMatrix6_Sub
struct Arr48 {
    float v[48];
    void Op(const Arr48& o);
};
void Arr48::Op(const Arr48& o) {
    v[0] -= o.v[0];
    v[1] -= o.v[1];
    v[2] -= o.v[2];
    v[3] -= o.v[3];
    v[4] -= o.v[4];
    v[5] -= o.v[5];
    v[6] -= o.v[6];
    v[7] -= o.v[7];
    v[8] -= o.v[8];
    v[9] -= o.v[9];
    v[10] -= o.v[10];
    v[11] -= o.v[11];
    v[12] -= o.v[12];
    v[13] -= o.v[13];
    v[14] -= o.v[14];
    v[15] -= o.v[15];
    v[16] -= o.v[16];
    v[17] -= o.v[17];
    v[18] -= o.v[18];
    v[19] -= o.v[19];
    v[20] -= o.v[20];
    v[21] -= o.v[21];
    v[22] -= o.v[22];
    v[23] -= o.v[23];
    v[24] -= o.v[24];
    v[25] -= o.v[25];
    v[26] -= o.v[26];
    v[27] -= o.v[27];
    v[28] -= o.v[28];
    v[29] -= o.v[29];
    v[30] -= o.v[30];
    v[31] -= o.v[31];
    v[32] -= o.v[32];
    v[33] -= o.v[33];
    v[34] -= o.v[34];
    v[35] -= o.v[35];
    v[36] -= o.v[36];
    v[37] -= o.v[37];
    v[38] -= o.v[38];
    v[39] -= o.v[39];
    v[40] -= o.v[40];
    v[41] -= o.v[41];
    v[42] -= o.v[42];
    v[43] -= o.v[43];
    v[44] -= o.v[44];
    v[45] -= o.v[45];
    v[46] -= o.v[46];
    v[47] -= o.v[47];
}
