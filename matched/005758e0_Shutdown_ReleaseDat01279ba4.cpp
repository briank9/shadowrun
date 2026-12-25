// STATUS: MATCH
// NAME: Elemental::ScrollFramePrimitive::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::ScrollFramePrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005758e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279ba4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279ba4 != 0) {
        g_obj_01279ba4->Release(1);
    }
    g_obj_01279ba4 = 0;
}
