// STATUS: MATCH
// NAME: Elemental::LOD::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::LOD: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005715b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b8c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b8c != 0) {
        g_obj_01279b8c->Release(1);
    }
    g_obj_01279b8c = 0;
}
