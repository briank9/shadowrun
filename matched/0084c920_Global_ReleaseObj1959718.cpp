// STATUS: MATCH
// NAME: sr::teams_State::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teams_State: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084c920
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959718;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959718 != 0) {
        g_obj_01959718->Release(1);
    }
    g_obj_01959718 = 0;
}
