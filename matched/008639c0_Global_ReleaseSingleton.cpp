// STATUS: MATCH
// NAME: sr::Reflexes::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::Reflexes: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008639c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cac;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cac != 0) {
        g_obj_01959cac->Release(1);
    }
    g_obj_01959cac = 0;
}
