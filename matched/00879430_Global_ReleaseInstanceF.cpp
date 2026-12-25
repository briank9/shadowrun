// STATUS: MATCH
// NAME: sr::Minion::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Minion: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00879430
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cf4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cf4 != 0) {
        g_obj_01959cf4->Release(1);
    }
    g_obj_01959cf4 = 0;
}
