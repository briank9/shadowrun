// STATUS: MATCH
// NAME: sr::teamp_regroup::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teamp_regroup: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084eb10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195972c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195972c != 0) {
        g_obj_0195972c->Release(1);
    }
    g_obj_0195972c = 0;
}
