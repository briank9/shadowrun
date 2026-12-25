// STATUS: MATCH
// NAME: sr::SmartlinkPrimitive::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::SmartlinkPrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00871d00
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cd8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cd8 != 0) {
        g_obj_01959cd8->Release(1);
    }
    g_obj_01959cd8 = 0;
}
