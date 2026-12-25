// STATUS: MATCH
// NAME: sr::State_Search::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Search: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0083df50
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596e0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596e0 != 0) {
        g_obj_019596e0->Release(1);
    }
    g_obj_019596e0 = 0;
}
