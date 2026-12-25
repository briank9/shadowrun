// STATUS: MATCH
// NAME: sr::State_Charge::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Charge: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0083f6c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596e8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596e8 != 0) {
        g_obj_019596e8->Release(1);
    }
    g_obj_019596e8 = 0;
}
