// STATUS: MATCH
namespace Netlib {
struct DyconetHive {
    void EnsureInitialized(void* tx);
};

struct InitializeDyconetHiveTransaction {
    void vf02(DyconetHive* hive);
};
}

// FUNCTION: 00659490
void Netlib::InitializeDyconetHiveTransaction::vf02(DyconetHive* hive) {
    hive->EnsureInitialized(this);
}
