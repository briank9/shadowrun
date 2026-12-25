// STATUS: MATCH
// NAME: sr::Condition_GameType::UnregisterClass
// DOES: [Game logic] Takes back the registration of the class sr::Condition_GameType: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0089a6e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d9c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d9c != 0) {
        g_obj_01959d9c->Release(1);
    }
    g_obj_01959d9c = 0;
}
