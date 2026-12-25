// STATUS: MATCH
// NAME: Elemental::TonemapEvent::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::TonemapEvent: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005694a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b50;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b50 != 0) {
        g_obj_01279b50->Release(1);
    }
    g_obj_01279b50 = 0;
}
