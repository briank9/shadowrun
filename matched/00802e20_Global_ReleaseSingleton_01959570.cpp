// STATUS: MATCH
// NAME: sr::State_Patrol::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Patrol: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00802e20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959570;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959570 != 0) {
        g_obj_01959570->Release(1);
    }
    g_obj_01959570 = 0;
}
