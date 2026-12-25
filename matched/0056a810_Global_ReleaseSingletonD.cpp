// STATUS: MATCH
// NAME: Elemental::TonemapControl::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::TonemapControl: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0056a810
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b64;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b64 != 0) {
        g_obj_01279b64->Release(1);
    }
    g_obj_01279b64 = 0;
}
