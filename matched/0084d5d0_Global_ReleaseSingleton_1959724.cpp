// STATUS: MATCH
// NAME: sr::teamp_defend::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teamp_defend: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084d5d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959724;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959724 != 0) {
        g_obj_01959724->Release(1);
    }
    g_obj_01959724 = 0;
}
