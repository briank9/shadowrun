// STATUS: MATCH
// DOES: [Physics] Destroys a hkSimpleWorldRayCaster and frees its memory if asked to.
// NAME: hkSimpleWorldRayCaster_DeletingDestructor_00aab730
// FUNCTION: 00aab730
void Wrap_FreeWithAllocator(void* p);

namespace Netlib {
struct HiveState {
    virtual ~HiveState() {}
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
}
Netlib::HiveState* g_hive_ctor_user() { return new Netlib::HiveState; }
void UseHiveState(Netlib::HiveState* p) { delete p; }
