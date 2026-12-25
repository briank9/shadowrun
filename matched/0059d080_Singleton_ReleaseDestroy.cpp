// STATUS: MATCH
// NAME: gaia::AreaOpFile::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::AreaOpFile: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0059d080
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279cb8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279cb8 != 0) {
        g_obj_01279cb8->Release(1);
    }
    g_obj_01279cb8 = 0;
}
