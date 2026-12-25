// STATUS: MATCH
// NAME: sr::Bot_Minion::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Minion: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00818950
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595dc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595dc != 0) {
        g_obj_019595dc->Release(1);
    }
    g_obj_019595dc = 0;
}
