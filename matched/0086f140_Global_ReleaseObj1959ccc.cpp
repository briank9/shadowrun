// STATUS: MATCH
// NAME: sr::Hearing::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::Hearing: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0086f140
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959ccc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959ccc != 0) {
        g_obj_01959ccc->Release(1);
    }
    g_obj_01959ccc = 0;
}
