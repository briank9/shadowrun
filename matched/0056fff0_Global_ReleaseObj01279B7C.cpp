// STATUS: MATCH
// NAME: Elemental::Instance::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::Instance: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0056fff0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b7c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b7c != 0) {
        g_obj_01279b7c->Release(1);
    }
    g_obj_01279b7c = 0;
}
