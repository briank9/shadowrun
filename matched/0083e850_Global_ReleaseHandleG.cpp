// STATUS: MATCH
// NAME: sr::State_Close::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Close: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0083e850
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596e4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596e4 != 0) {
        g_obj_019596e4->Release(1);
    }
    g_obj_019596e4 = 0;
}
