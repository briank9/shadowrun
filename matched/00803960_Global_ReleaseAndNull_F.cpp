// STATUS: MATCH
// NAME: sr::State_MoveTo::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_MoveTo: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00803960
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959574;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959574 != 0) {
        g_obj_01959574->Release(1);
    }
    g_obj_01959574 = 0;
}
