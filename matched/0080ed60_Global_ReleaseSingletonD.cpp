// STATUS: MATCH
// NAME: sr::Bot_TakeCover::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_TakeCover: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0080ed60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595ac;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595ac != 0) {
        g_obj_019595ac->Release(1);
    }
    g_obj_019595ac = 0;
}
