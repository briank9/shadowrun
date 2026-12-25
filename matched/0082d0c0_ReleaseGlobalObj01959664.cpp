// STATUS: MATCH
// NAME: sr::Action_Animation::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::Action_Animation: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0082d0c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959664;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959664 != 0) {
        g_obj_01959664->Release(1);
    }
    g_obj_01959664 = 0;
}
