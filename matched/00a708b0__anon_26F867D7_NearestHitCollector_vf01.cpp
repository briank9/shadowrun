// STATUS: MATCH
// DOES: [Physics] Deleting destructor of the class with the vtable 00fcdd64: nothing to clean up, sets the vtable 00f30410; frees the memory of the object if asked to and returns it.
// NAME: hkRayHitCollector_DeletingDestructor_00a708b0
// FUNCTION: 00a708b0
void Wrap_FreeWithAllocator(void* p);

namespace Netlib {
struct HiveState {
    virtual ~HiveState() {}
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
}
Netlib::HiveState* g_hive_ctor_user() { return new Netlib::HiveState; }
void UseHiveState(Netlib::HiveState* p) { delete p; }
