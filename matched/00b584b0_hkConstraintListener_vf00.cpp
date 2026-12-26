// STATUS: MATCH
// DOES: [Physics] Deleting destructor of hkConstraintListener: nothing to clean up, sets the vtable 00fecd80; frees the memory of the object if asked to and returns it.
// NAME: hkConstraintListener_DeletingDestructor
// FUNCTION: 00b584b0
void Wrap_FreeWithAllocator(void* p);

namespace Netlib {
struct HiveState {
    virtual ~HiveState() {}
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
}
Netlib::HiveState* g_hive_ctor_user() { return new Netlib::HiveState; }
void UseHiveState(Netlib::HiveState* p) { delete p; }
