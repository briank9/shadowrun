// STATUS: MATCH
// NAME: sr::State_Calm::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Calm: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00836c00
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596c4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596c4 != 0) {
        g_obj_019596c4->Release(1);
    }
    g_obj_019596c4 = 0;
}
