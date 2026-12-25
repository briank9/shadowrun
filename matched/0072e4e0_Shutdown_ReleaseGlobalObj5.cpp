// STATUS: MATCH
// NAME: sr::srConfig::UnregisterClass
// DOES: [Data] Takes back the registration of the class sr::srConfig: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0072e4e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019430c8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019430c8 != 0) {
        g_obj_019430c8->Release(1);
    }
    g_obj_019430c8 = 0;
}
