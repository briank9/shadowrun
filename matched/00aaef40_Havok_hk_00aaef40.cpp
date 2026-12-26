// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sets the size of the world as a cube around the origin.
// NAME: hkWorldCinfo_setBroadPhaseWorldSize
struct Box {
    char pad[0x30];
    float minV[4];
    float maxV[4];
    void setHalf(float s);
};
// FUNCTION: 00aaef40
void Box::setHalf(float s) {
    float lo = s * -0.5f;
    minV[0] = lo; minV[1] = lo; minV[2] = lo; minV[3] = lo;
    float hi = s * 0.5f;
    maxV[0] = hi; maxV[1] = hi; maxV[2] = hi; maxV[3] = hi;
}
