// STATUS: MATCH
// NAME: sr::teame_State::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teame_State: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00853b10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959744;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959744 != 0) {
        g_obj_01959744->Release(1);
    }
    g_obj_01959744 = 0;
}
