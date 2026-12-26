// STATUS: MATCH
// DOES: [Physics] Clears the value behind the first argument; virtual function 02 of hkFakeRigidBodyDeactivator.
// NAME: hkFakeRigidBodyDeactivator_Obj_Clear_00abd900
struct hkFakeRigidBodyDeactivator {
    void vf02(bool* out, int);
};

// FUNCTION: 00abd900
void hkFakeRigidBodyDeactivator::vf02(bool* out, int)
{
    *out = false;
}
