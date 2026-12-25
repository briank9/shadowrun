// STATUS: MATCH
// NAME: Elemental::Primitive::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::Primitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00564bd0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b18;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b18 != 0) {
        g_obj_01279b18->Release(1);
    }
    g_obj_01279b18 = 0;
}
