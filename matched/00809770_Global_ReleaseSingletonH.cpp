// STATUS: MATCH
// NAME: sr::Bot_Heal::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Heal: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00809770
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959594;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959594 != 0) {
        g_obj_01959594->Release(1);
    }
    g_obj_01959594 = 0;
}
