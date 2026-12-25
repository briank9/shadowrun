// STATUS: MATCH
// NAME: sr::teamp_flag::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teamp_flag: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084ef20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959730;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959730 != 0) {
        g_obj_01959730->Release(1);
    }
    g_obj_01959730 = 0;
}
