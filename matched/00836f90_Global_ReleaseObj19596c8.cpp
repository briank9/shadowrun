// STATUS: MATCH
// NAME: sr::State_Combat::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Combat: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00836f90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596c8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596c8 != 0) {
        g_obj_019596c8->Release(1);
    }
    g_obj_019596c8 = 0;
}
