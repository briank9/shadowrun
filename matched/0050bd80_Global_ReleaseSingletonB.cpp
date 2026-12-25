// STATUS: MATCH
// NAME: Adept::World::Model::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::World::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0050bd80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279290;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279290 != 0) {
        g_obj_01279290->Release(1);
    }
    g_obj_01279290 = 0;
}
