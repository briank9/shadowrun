// STATUS: MATCH
// NAME: sr::State_AMGrenade::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_AMGrenade: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0081f840
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595f0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595f0 != 0) {
        g_obj_019595f0->Release(1);
    }
    g_obj_019595f0 = 0;
}
