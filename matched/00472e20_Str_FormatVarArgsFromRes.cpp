// STATUS: 37.2% (from twin 007c0470)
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

// FUNCTION: 00472e20
StorageOwner::StorageOwner()
{
    g_storageOwner = this;
    time = g_timer->GetPerfCounterSeconds();
}
