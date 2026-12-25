// STATUS: MATCH
// NAME: Adept::Decal::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Decal: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0050f740
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012792f4;

void Global_ShutdownRelease(void)
{
    if (g_obj_012792f4 != 0) {
        g_obj_012792f4->Release(1);
    }
    g_obj_012792f4 = 0;
}
