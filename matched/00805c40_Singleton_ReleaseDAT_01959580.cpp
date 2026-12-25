// STATUS: MATCH
// NAME: sr::Bot_AMGrenade::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_AMGrenade: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00805c40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959580;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959580 != 0) {
        g_obj_01959580->Release(1);
    }
    g_obj_01959580 = 0;
}
