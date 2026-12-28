// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Copy constructor of the atoms of a joint (Probably: a ragdoll joint).
// NAME: hkRagdollConstraintAtoms_copyCtor_00b65730
struct Sub40 {
    char pad[0x40];
    Sub40(const Sub40& o);
};
struct Sub50 {
    char pad[0x50];
    Sub50(const Sub50& o);
};
struct HavokObj {
    short s0;
    char pad2[0xe];
    Sub40 m10;
    Sub40 m50;
    Sub50 m90;
    int i_e0, i_e4, i_e8, i_ec;
    int i_f0, i_f4, i_f8, i_fc;
    int i_100, i_104, i_108, i_10c;
    int i_110, i_114, i_118, i_11c;
    int i_120, i_124;
    short s128;
    HavokObj(const HavokObj& o);
};
// FUNCTION: 00b65730
HavokObj::HavokObj(const HavokObj& o)
    : s0(o.s0), m10(o.m10), m50(o.m50), m90(o.m90),
      i_e0(o.i_e0), i_e4(o.i_e4), i_e8(o.i_e8), i_ec(o.i_ec),
      i_f0(o.i_f0), i_f4(o.i_f4), i_f8(o.i_f8), i_fc(o.i_fc),
      i_100(o.i_100), i_104(o.i_104), i_108(o.i_108), i_10c(o.i_10c),
      i_110(o.i_110), i_114(o.i_114), i_118(o.i_118), i_11c(o.i_11c),
      i_120(o.i_120), i_124(o.i_124), s128(o.s128)
{}
