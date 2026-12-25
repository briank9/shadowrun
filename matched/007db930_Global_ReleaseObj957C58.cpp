// STATUS: MATCH
// NAME: sr::ProjectedParticleSystem::UnregisterClass
// DOES: [Effects] Takes back the registration of the class sr::ProjectedParticleSystem: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007db930
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c58;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c58 != 0) {
        g_obj_01957c58->Release(1);
    }
    g_obj_01957c58 = 0;
}
