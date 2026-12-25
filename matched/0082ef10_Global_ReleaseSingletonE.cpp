// STATUS: MATCH
// NAME: sr::Action_Light::UnregisterClass
// DOES: [Lights] Takes back the registration of the class sr::Action_Light: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0082ef10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959670;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959670 != 0) {
        g_obj_01959670->Release(1);
    }
    g_obj_01959670 = 0;
}
