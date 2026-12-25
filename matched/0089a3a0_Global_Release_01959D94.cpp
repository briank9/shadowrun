// STATUS: MATCH
// NAME: sr::Condition_Sound::UnregisterClass
// DOES: [Game logic] Takes back the registration of the class sr::Condition_Sound: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0089a3a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d94;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d94 != 0) {
        g_obj_01959d94->Release(1);
    }
    g_obj_01959d94 = 0;
}
