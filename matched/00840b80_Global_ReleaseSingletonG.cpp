// STATUS: MATCH
// NAME: sr::State_TakeCover::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_TakeCover: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00840b80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596ec;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596ec != 0) {
        g_obj_019596ec->Release(1);
    }
    g_obj_019596ec = 0;
}
