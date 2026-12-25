// STATUS: MATCH
// NAME: sr::teamp_search::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teamp_search: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084cca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195971c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195971c != 0) {
        g_obj_0195971c->Release(1);
    }
    g_obj_0195971c = 0;
}
