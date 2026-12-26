// STATUS: MATCH
// DOES: [Physics] Clears the value behind the second argument and the value at +0x04 of the second argument; virtual function 04 of hkSimpleContactConstraintData.
// NAME: hkSimpleContactConstraintData_Obj_Clear
// FUNCTION: 00ade110
struct hkSimpleContactConstraintData {
    void vf04(int, int* out);
};
void hkSimpleContactConstraintData::vf04(int, int* out) {
    out[0] = 0;
    out[1] = 0;
}
