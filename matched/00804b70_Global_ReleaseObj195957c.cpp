// STATUS: MATCH
// NAME: sr::State_Look::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Look: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00804b70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195957c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195957c != 0) {
        g_obj_0195957c->Release(1);
    }
    g_obj_0195957c = 0;
}
