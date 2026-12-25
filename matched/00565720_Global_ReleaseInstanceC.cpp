// STATUS: MATCH
// NAME: Elemental::Child::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::Child: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00565720
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b34;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b34 != 0) {
        g_obj_01279b34->Release(1);
    }
    g_obj_01279b34 = 0;
}
