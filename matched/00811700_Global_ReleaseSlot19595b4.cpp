// STATUS: MATCH
// NAME: sr::Bot_Combat::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Combat: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00811700
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595b4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595b4 != 0) {
        g_obj_019595b4->Release(1);
    }
    g_obj_019595b4 = 0;
}
