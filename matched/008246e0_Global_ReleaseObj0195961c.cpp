// STATUS: MATCH
// NAME: sr::Action_Training::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Action_Training: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008246e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195961c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195961c != 0) {
        g_obj_0195961c->Release(1);
    }
    g_obj_0195961c = 0;
}
