// STATUS: MATCH
// NAME: sr::Bot_Resurrection::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Resurrection: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008165d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595cc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595cc != 0) {
        g_obj_019595cc->Release(1);
    }
    g_obj_019595cc = 0;
}
