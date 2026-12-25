// STATUS: MATCH
// NAME: sr::State_MoveToFire::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_MoveToFire: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00838070
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596d0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596d0 != 0) {
        g_obj_019596d0->Release(1);
    }
    g_obj_019596d0 = 0;
}
