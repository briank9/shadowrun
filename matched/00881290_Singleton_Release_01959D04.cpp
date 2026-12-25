// STATUS: MATCH
// NAME: sr::Equipment::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::Equipment: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00881290
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d04;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d04 != 0) {
        g_obj_01959d04->Release(1);
    }
    g_obj_01959d04 = 0;
}
