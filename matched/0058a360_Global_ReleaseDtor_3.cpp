// STATUS: MATCH
// NAME: gaia::LocatorObject::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::LocatorObject: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0058a360
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c24;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c24 != 0) {
        g_obj_01279c24->Release(1);
    }
    g_obj_01279c24 = 0;
}
