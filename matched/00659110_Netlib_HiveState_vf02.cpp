// STATUS: MATCH
// DOES: [Core] Deleting destructor of a class with nothing to clean up: sets the vtable and frees the memory of the object if asked to.
// FUNCTION: 00659110
void Wrap_FreeWithAllocator(void* p);

namespace Netlib {
struct HiveState {
    virtual ~HiveState() {}
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
}
Netlib::HiveState* g_hive_ctor_user() { return new Netlib::HiveState; }
void UseHiveState(Netlib::HiveState* p) { delete p; }
