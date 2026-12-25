// STATUS: MATCH
// NAME: sr::LoadOutPref::UnregisterClass
// DOES: [Bots] Takes back the registration of the class sr::LoadOutPref: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0089f330
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959de4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959de4 != 0) {
        g_obj_01959de4->Release(1);
    }
    g_obj_01959de4 = 0;
}
