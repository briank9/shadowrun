// STATUS: MATCH
// NAME: sr::DialogSite::UnregisterClass
// DOES: [Audio] Takes back the registration of the class sr::DialogSite: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007ffe40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195955c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195955c != 0) {
        g_obj_0195955c->Release(1);
    }
    g_obj_0195955c = 0;
}
