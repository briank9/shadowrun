// STATUS: MATCH
// NAME: sr::teamp_State::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teamp_State: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084f7f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959738;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959738 != 0) {
        g_obj_01959738->Release(1);
    }
    g_obj_01959738 = 0;
}
