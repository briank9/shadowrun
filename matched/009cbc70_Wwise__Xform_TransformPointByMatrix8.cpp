// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Xform_TransformPointByMatrix8
// DOES: [Math] Moves a point into the space of one of eight listeners (subtracts its position, then applies its 3x3 rotation).
struct AkVector { float X, Y, Z; };
struct ListenerData {
    unsigned char pad00[0x18];
    AkVector pos;             // +0x18
    unsigned char pad24[0x28];
    float rot[3][3];          // +0x4c
    unsigned char pad70[0x08];
}; // size 0x78
extern ListenerData g_listeners[8];
// FUNCTION: 009cbc70
int Xform_TransformPointByMatrix8(unsigned int idx, const AkVector* pIn, AkVector* pOut) {
    if (idx >= 8) return 0x1f;
    ListenerData& e = g_listeners[idx];
    AkVector v = *pIn;
    const float* m = &e.rot[0][0];
    v.X -= e.pos.X;
    v.Y -= e.pos.Y;
    v.Z -= e.pos.Z;
    AkVector& o = *pOut;
    o.X = v.X * *m++;
    o.X = v.Y * *m++ + o.X;
    o.X = v.Z * *m++ + o.X;
    o.Y = v.X * *m++;
    o.Y = v.Y * *m++ + o.Y;
    o.Y = v.Z * *m++ + o.Y;
    o.Z = v.X * *m++;
    o.Z = v.Y * *m++ + o.Z;
    o.Z = v.Z * *m++ + o.Z;
    return 1;
}
