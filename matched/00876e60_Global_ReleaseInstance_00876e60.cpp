// STATUS: MATCH
// NAME: sr::Gecko::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::Gecko: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00876e60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cec;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cec != 0) {
        g_obj_01959cec->Release(1);
    }
    g_obj_01959cec = 0;
}
