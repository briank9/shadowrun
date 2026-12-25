// STATUS: MATCH
// NAME: sr::HUDSinglePlayer::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDSinglePlayer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00901a90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a164;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a164 != 0) {
        g_obj_0195a164->Release(1);
    }
    g_obj_0195a164 = 0;
}
