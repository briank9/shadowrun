// STATUS: MATCH
// NAME: Adept::DifficultyEntry::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::DifficultyEntry: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0052e430
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0127964c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0127964c != 0) {
        g_obj_0127964c->Release(1);
    }
    g_obj_0127964c = 0;
}
