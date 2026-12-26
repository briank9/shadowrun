// STATUS: MATCH
// DOES: [Physics] Destroys a hkObjectInspector_ObjectListener and frees its memory if asked to.
// NAME: hkObjectInspector_ObjectListener_DeletingDestructor_00b46df0
// FUNCTION: 00b46df0
void Wrap_FreeWithAllocator(void* p);

namespace Netlib {
struct HiveState {
    virtual ~HiveState() {}
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
}
Netlib::HiveState* g_hive_ctor_user() { return new Netlib::HiveState; }
void UseHiveState(Netlib::HiveState* p) { delete p; }
