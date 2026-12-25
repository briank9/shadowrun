// STATUS: MATCH
// NAME: sr::teamp_feint::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teamp_feint: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084d200
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959720;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959720 != 0) {
        g_obj_01959720->Release(1);
    }
    g_obj_01959720 = 0;
}
