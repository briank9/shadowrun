// STATUS: MATCH
// NAME: Elemental::FramePrimitive::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::FramePrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00575d80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279ba8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279ba8 != 0) {
        g_obj_01279ba8->Release(1);
    }
    g_obj_01279ba8 = 0;
}
