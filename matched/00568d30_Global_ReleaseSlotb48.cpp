// STATUS: MATCH
// NAME: Elemental::Texture::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::Texture: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00568d30
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b48;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b48 != 0) {
        g_obj_01279b48->Release(1);
    }
    g_obj_01279b48 = 0;
}
