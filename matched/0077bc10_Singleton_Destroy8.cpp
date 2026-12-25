// STATUS: MATCH
// NAME: sr::srPlayer::UnregisterClass
// DOES: [Player] Takes back the registration of the class sr::srPlayer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0077bc10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019541c4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019541c4 != 0) {
        g_obj_019541c4->Release(1);
    }
    g_obj_019541c4 = 0;
}
