// STATUS: MATCH
// NAME: sr::VTV::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::VTV: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f9760
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195954c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195954c != 0) {
        g_obj_0195954c->Release(1);
    }
    g_obj_0195954c = 0;
}
