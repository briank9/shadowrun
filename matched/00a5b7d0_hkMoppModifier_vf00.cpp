// STATUS: MATCH
// DOES: [Physics] Deleting destructor of hkMoppModifier: nothing to clean up, sets the vtable 00fcd384; frees the memory of the object if asked to and returns it.
// NAME: hkMoppModifier_DeletingDestructor
// FUNCTION: 00a5b7d0
void Wrap_FreeWithAllocator(void* p);

namespace Netlib {
struct HiveState {
    virtual ~HiveState() {}
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
}
Netlib::HiveState* g_hive_ctor_user() { return new Netlib::HiveState; }
void UseHiveState(Netlib::HiveState* p) { delete p; }
