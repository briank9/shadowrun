// STATUS: MATCH
// DOES: [Physics] Deleting destructor of hkWorldDeletionListener: nothing to clean up, sets the vtable 00fe9de8; frees the memory of the object if asked to and returns it.
// NAME: hkWorldDeletionListener_DeletingDestructor
// FUNCTION: 00ad2450
void Wrap_FreeWithAllocator(void* p);

namespace Netlib {
struct HiveState {
    virtual ~HiveState() {}
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
}
Netlib::HiveState* g_hive_ctor_user() { return new Netlib::HiveState; }
void UseHiveState(Netlib::HiveState* p) { delete p; }
