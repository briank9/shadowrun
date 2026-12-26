// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Passes a place on to the shape of a character, with the sum of two distances.
// NAME: hkCharacterProxy_setTransform_00b58fc0
struct PoseTarget {
    void Obj_SetPoseAndInterpolate(unsigned int p, float v);
};
struct PoseOwner {
    char pad_0[0x30];
    PoseTarget* target;
    char pad_34[0x24];
    float f58;
    float f5c;
    void FUN_00b58fc0(unsigned int p);
};
// FUNCTION: 00b58fc0
void PoseOwner::FUN_00b58fc0(unsigned int p) {
    float sum = f5c + f58;
    target->Obj_SetPoseAndInterpolate(p, sum);
}
