// STATUS: MATCH
// NAME: sr::FireObeyCommand::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::FireObeyCommand: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00832040
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195969c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195969c != 0) {
        g_obj_0195969c->Release(1);
    }
    g_obj_0195969c = 0;
}
