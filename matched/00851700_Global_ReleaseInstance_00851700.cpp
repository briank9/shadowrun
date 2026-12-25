// STATUS: MATCH
// NAME: sr::teame_ctfAttack::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teame_ctfAttack: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00851700
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959740;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959740 != 0) {
        g_obj_01959740->Release(1);
    }
    g_obj_01959740 = 0;
}
