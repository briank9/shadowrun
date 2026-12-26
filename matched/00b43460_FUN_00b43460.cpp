// STATUS: MATCH
// DOES: [Animation] Takes the joints and bodies of a ragdoll out of the world.
// NAME: hkaRagdollInstance_removeFromWorld
struct Target;
struct Result {
    char value;
    Result(char v) : value(v) {}
};
struct Manager {
    Result Remove(void*);
    void Finish(Target**, int);
};
struct Target {
    char pad[8];
    Manager* manager;
};
struct Task {
    char pad[8];
    Target** target;
    int mode, reserved;
    void** items;
    int count;
    int Run();
};

// FUNCTION: 00b43460
int Task::Run() {
    Target* obj = *target;
    Manager* manager = obj ? obj->manager : 0;
    if (!manager) return 1;
    for (int i = 0; i < count; ++i) manager->Remove(items[i]);
    manager->Finish(target, mode);
    return 0;
}
