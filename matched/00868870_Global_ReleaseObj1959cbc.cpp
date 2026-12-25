// STATUS: MATCH
// NAME: sr::Gust::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Gust: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00868870
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cbc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cbc != 0) {
        g_obj_01959cbc->Release(1);
    }
    g_obj_01959cbc = 0;
}
