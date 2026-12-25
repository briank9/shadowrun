// STATUS: MATCH
// NAME: sr::srPlayerAI::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::srPlayerAI: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0089e770
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959ddc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959ddc != 0) {
        g_obj_01959ddc->Release(1);
    }
    g_obj_01959ddc = 0;
}
