// STATUS: MATCH
// NAME: sr::State_Fire::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Fire: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0081cb80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595ec;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595ec != 0) {
        g_obj_019595ec->Release(1);
    }
    g_obj_019595ec = 0;
}
