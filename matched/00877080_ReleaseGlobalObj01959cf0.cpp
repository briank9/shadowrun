// STATUS: MATCH
// NAME: sr::Teleport::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Teleport: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00877080
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cf0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cf0 != 0) {
        g_obj_01959cf0->Release(1);
    }
    g_obj_01959cf0 = 0;
}
