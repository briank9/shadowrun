// STATUS: MATCH
// NAME: sr::ObeyCommand::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::ObeyCommand: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00831f00
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195968c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195968c != 0) {
        g_obj_0195968c->Release(1);
    }
    g_obj_0195968c = 0;
}
