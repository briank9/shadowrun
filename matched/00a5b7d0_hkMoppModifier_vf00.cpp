// STATUS: MATCH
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
