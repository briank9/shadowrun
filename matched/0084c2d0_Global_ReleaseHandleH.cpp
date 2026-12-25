// STATUS: MATCH
// NAME: sr::teams_cowboy::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teams_cowboy: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084c2d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959710;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959710 != 0) {
        g_obj_01959710->Release(1);
    }
    g_obj_01959710 = 0;
}
