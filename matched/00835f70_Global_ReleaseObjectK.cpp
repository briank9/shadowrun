// STATUS: MATCH
// NAME: sr::State_Guard::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Guard: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00835f70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596c0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596c0 != 0) {
        g_obj_019596c0->Release(1);
    }
    g_obj_019596c0 = 0;
}
