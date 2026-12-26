// STATUS: MATCH
// DOES: [Core] Calls a function of the given object with this object as the argument (double dispatch).
namespace Netlib {
struct DyconetHive {
    void EnsureInitialized_006a0fa0(void* tx);
};

struct InitializeDyconetHiveTransaction {
    void vf02(DyconetHive* hive);
};
}

// FUNCTION: 006a10f0
void Netlib::InitializeDyconetHiveTransaction::vf02(DyconetHive* hive) {
    hive->EnsureInitialized_006a0fa0(this);
}
