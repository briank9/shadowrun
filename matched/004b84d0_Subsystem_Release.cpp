// STATUS: MATCH
// FUNCTION: 004b84d0
extern int g_subsystemRefCount;
void Subsystems_ReleaseRefcounted();

int Subsystem_Release() {
    g_subsystemRefCount = g_subsystemRefCount - 1;
    if (g_subsystemRefCount == 0) {
        Subsystems_ReleaseRefcounted();
    }
    return g_subsystemRefCount;
}
