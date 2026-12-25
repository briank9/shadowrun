// STATUS: MATCH
// NAME: sr::Bot_Ghost::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Ghost: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008181f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595d4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595d4 != 0) {
        g_obj_019595d4->Release(1);
    }
    g_obj_019595d4 = 0;
}
