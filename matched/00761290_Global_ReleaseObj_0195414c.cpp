// STATUS: MATCH
// NAME: sr::srGameTypeDeathMatch::UnregisterClass
// DOES: [Game modes] Takes back the registration of the class sr::srGameTypeDeathMatch: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00761290
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195414c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195414c != 0) {
        g_obj_0195414c->Release(1);
    }
    g_obj_0195414c = 0;
}
