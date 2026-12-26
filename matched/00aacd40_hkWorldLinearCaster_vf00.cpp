// STATUS: MATCH
// DOES: [Physics] Destroys a hkWorldLinearCaster and frees its memory if asked to.
// NAME: hkWorldLinearCaster_DeletingDestructor_00aacd40
// FUNCTION: 00aacd40
void Wrap_FreeWithAllocator(void* p);

namespace Netlib {
struct HiveState {
    virtual ~HiveState() {}
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
}
Netlib::HiveState* g_hive_ctor_user() { return new Netlib::HiveState; }
void UseHiveState(Netlib::HiveState* p) { delete p; }
