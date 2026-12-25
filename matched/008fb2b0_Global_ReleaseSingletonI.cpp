// STATUS: MATCH
// NAME: sr::botPlayer::UnregisterClass
// DOES: [Bots] Takes back the registration of the class sr::botPlayer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008fb2b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a12c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a12c != 0) {
        g_obj_0195a12c->Release(1);
    }
    g_obj_0195a12c = 0;
}
