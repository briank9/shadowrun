// STATUS: MATCH
// NAME: sr::Bot_Guard::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Guard: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0080c3b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595a0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595a0 != 0) {
        g_obj_019595a0->Release(1);
    }
    g_obj_019595a0 = 0;
}
