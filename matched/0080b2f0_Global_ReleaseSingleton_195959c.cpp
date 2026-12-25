// STATUS: MATCH
// NAME: sr::Bot_Close::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Close: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0080b2f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195959c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195959c != 0) {
        g_obj_0195959c->Release(1);
    }
    g_obj_0195959c = 0;
}
