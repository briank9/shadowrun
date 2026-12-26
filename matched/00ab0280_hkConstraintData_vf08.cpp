// STATUS: MATCH
// DOES: [Physics] Clears the value behind the argument; virtual function 08 of hkConstraintData and 19 more classes.
// NAME: Obj_Clear_00ab0280
struct hkConstraintData {
    void vf08(bool* out);
};

// FUNCTION: 00ab0280
void hkConstraintData::vf08(bool* out)
{
    *out = false;
}
