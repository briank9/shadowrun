// STATUS: MATCH
// DOES: [Physics] Deleting destructor of the class with the vtable 00febf14: nothing to clean up, sets the vtable 00febf08; frees the memory of the object if asked to and returns it.
// NAME: ObjectListener_DeletingDestructor_00b48b00
// FUNCTION: 00b48b00
void Wrap_FreeWithAllocator(void* p);

namespace Netlib {
struct HiveState {
    virtual ~HiveState() {}
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
}
Netlib::HiveState* g_hive_ctor_user() { return new Netlib::HiveState; }
void UseHiveState(Netlib::HiveState* p) { delete p; }
