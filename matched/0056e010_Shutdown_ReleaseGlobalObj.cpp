// STATUS: MATCH
// NAME: Elemental::LightShaftPrimitive::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::LightShaftPrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0056e010
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b70;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b70 != 0) {
        g_obj_01279b70->Release(1);
    }
    g_obj_01279b70 = 0;
}
