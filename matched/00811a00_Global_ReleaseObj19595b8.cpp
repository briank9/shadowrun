// STATUS: MATCH
// NAME: sr::Bot_Purchase::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Purchase: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00811a00
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595b8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595b8 != 0) {
        g_obj_019595b8->Release(1);
    }
    g_obj_019595b8 = 0;
}
