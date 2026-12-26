// STATUS: MATCH
// DOES: [Physics] Sets the wanted rotation of the motors from a relative rotation and the axes of the joint.
// NAME: hkRagdollConstraintData_setTargetFromRelativeFrame
namespace AK {
struct PoolMgr {
  int DestroyPool(long a, void* p);
};
}

struct Thunk_Owner {
  char pad_0[0x20];
  char pad_1[0xb0 - 0x20];
  AK::PoolMgr mgr_b0;
  int Thunk_CallWithOffset20(long a);
};

// FUNCTION: 00ae32b0
int Thunk_Owner::Thunk_CallWithOffset20(long a) {
  return mgr_b0.DestroyPool(a, (void*)((char*)this + 0x20));
}
