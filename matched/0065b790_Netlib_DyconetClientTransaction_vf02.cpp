// STATUS: MATCH
// DOES: [Core] Calls a function of the given object with this object as the argument (double dispatch).
namespace Netlib {
struct DyconetHive {
    void EnsureInitialized_0065b1b0(void* tx);
};

struct InitializeDyconetHiveTransaction {
    void vf02(DyconetHive* hive);
};
}

// FUNCTION: 0065b790
void Netlib::InitializeDyconetHiveTransaction::vf02(DyconetHive* hive) {
    hive->EnsureInitialized_0065b1b0(this);
}
