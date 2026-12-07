// STATUS: MATCH
namespace Netlib {
struct DyconetHive {
    void EnsureInitialized(void* tx);
};

struct InitializeDyconetHiveTransaction {
    void vf02(DyconetHive* hive);
};
}

// FUNCTION: 0065b790
void Netlib::InitializeDyconetHiveTransaction::vf02(DyconetHive* hive) {
    hive->EnsureInitialized(this);
}
