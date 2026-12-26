// STATUS: MATCH
// DOES: [Physics] Clears the value behind the first argument; virtual function 03 of hkFakeRigidBodyDeactivator.
// NAME: hkFakeRigidBodyDeactivator_Obj_Clear_00abd910
struct hkFakeRigidBodyDeactivator {
    void vf03(bool* out, int);
};

// FUNCTION: 00abd910
void hkFakeRigidBodyDeactivator::vf03(bool* out, int)
{
    *out = false;
}
