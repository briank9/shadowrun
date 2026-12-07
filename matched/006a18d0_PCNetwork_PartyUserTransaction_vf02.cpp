// STATUS: MATCH
namespace Netlib {
struct DyconetHive {
    void EnsureInitialized(void* tx);
};

struct InitializeDyconetHiveTransaction {
    void vf02(DyconetHive* hive);
};
}

// FUNCTION: 006a18d0
void Netlib::InitializeDyconetHiveTransaction::vf02(DyconetHive* hive) {
    hive->EnsureInitialized(this);
}
