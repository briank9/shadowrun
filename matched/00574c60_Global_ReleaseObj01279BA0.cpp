// STATUS: MATCH
// NAME: Elemental::ProgressiveIndexedPrimitive::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::ProgressiveIndexedPrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00574c60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279ba0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279ba0 != 0) {
        g_obj_01279ba0->Release(1);
    }
    g_obj_01279ba0 = 0;
}
