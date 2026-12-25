// STATUS: MATCH
// NAME: Adept::Player::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Player: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0050e8b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012792cc;

void Global_ShutdownRelease(void)
{
    if (g_obj_012792cc != 0) {
        g_obj_012792cc->Release(1);
    }
    g_obj_012792cc = 0;
}
