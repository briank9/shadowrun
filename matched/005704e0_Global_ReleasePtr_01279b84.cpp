// STATUS: MATCH
// NAME: Elemental::Group::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::Group: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005704e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b84;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b84 != 0) {
        g_obj_01279b84->Release(1);
    }
    g_obj_01279b84 = 0;
}
