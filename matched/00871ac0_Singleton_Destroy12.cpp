// STATUS: MATCH
// NAME: sr::Zoom::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::Zoom: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00871ac0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cd4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cd4 != 0) {
        g_obj_01959cd4->Release(1);
    }
    g_obj_01959cd4 = 0;
}
