// STATUS: MATCH
// NAME: Elemental::BaseTexture::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::BaseTexture: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00545750
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279a70;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279a70 != 0) {
        g_obj_01279a70->Release(1);
    }
    g_obj_01279a70 = 0;
}
