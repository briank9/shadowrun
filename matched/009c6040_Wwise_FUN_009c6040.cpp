// STATUS: MATCH (automatch: twin of 00659110)
// DOES: [Audio] Deleting destructor of the class with the vtable 00f64ec0: nothing to clean up, sets the vtable 00f64ec0; frees the memory of the object if asked to and returns it.
// NAME: Wwise_DeletingDestructor_009c6040
// FUNCTION: 009c6040
void Wrap_FreeWithAllocator(void* p);

namespace Netlib {
struct HiveState {
    virtual ~HiveState() {}
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
}
Netlib::HiveState* g_hive_ctor_user() { return new Netlib::HiveState; }
void UseHiveState(Netlib::HiveState* p) { delete p; }
