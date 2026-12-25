// STATUS: MATCH
// NAME: sr::ForcePhenomena::UnregisterClass
// DOES: [Combat] Takes back the registration of the class sr::ForcePhenomena: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00881d60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d0c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d0c != 0) {
        g_obj_01959d0c->Release(1);
    }
    g_obj_01959d0c = 0;
}
