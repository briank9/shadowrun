// STATUS: MATCH
namespace sr {
struct srTitleStorage {
    srTitleStorage();
    ~srTitleStorage();
};
}
struct Timer { double GetPerfCounterSeconds(); };
extern Timer* g_timer;
struct StorageOwner {
    double time;
    char pad[8];
    sr::srTitleStorage storage;
    StorageOwner();
};
extern StorageOwner* g_storageOwner;

// FUNCTION: 007c0470
StorageOwner::StorageOwner()
{
    g_storageOwner = this;
    time = g_timer->GetPerfCounterSeconds();
}
