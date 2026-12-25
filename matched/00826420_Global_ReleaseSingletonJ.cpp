// STATUS: MATCH
// NAME: sr::Action_Magic::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Action_Magic: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00826420
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195962c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195962c != 0) {
        g_obj_0195962c->Release(1);
    }
    g_obj_0195962c = 0;
}
