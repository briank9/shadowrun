// STATUS: MATCH
// NAME: sr::Action_Control::UnregisterClass
// DOES: [Input] Takes back the registration of the class sr::Action_Control: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0082cb70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959660;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959660 != 0) {
        g_obj_01959660->Release(1);
    }
    g_obj_01959660 = 0;
}
