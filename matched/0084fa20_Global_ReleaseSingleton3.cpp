// STATUS: MATCH
// NAME: sr::teame_ctfDefend::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teame_ctfDefend: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084fa20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195973c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195973c != 0) {
        g_obj_0195973c->Release(1);
    }
    g_obj_0195973c = 0;
}
