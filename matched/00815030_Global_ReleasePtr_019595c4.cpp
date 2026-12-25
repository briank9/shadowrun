// STATUS: MATCH
// NAME: sr::Bot_Team::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Team: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00815030
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595c4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595c4 != 0) {
        g_obj_019595c4->Release(1);
    }
    g_obj_019595c4 = 0;
}
