// STATUS: MATCH
// NAME: Elemental::PatchPrimitive::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::PatchPrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00572810
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b94;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b94 != 0) {
        g_obj_01279b94->Release(1);
    }
    g_obj_01279b94 = 0;
}
