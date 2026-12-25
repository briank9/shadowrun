// STATUS: MATCH
// NAME: gaia::AIMap::Data::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::AIMap::Data: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00594020
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c50;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c50 != 0) {
        g_obj_01279c50->Release(1);
    }
    g_obj_01279c50 = 0;
}
