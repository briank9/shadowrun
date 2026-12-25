// STATUS: MATCH
// NAME: sr::Tech::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::Tech: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00880090
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d00;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d00 != 0) {
        g_obj_01959d00->Release(1);
    }
    g_obj_01959d00 = 0;
}
