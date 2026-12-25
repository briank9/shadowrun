// STATUS: MATCH
// NAME: sr::ProjectedParticleSystemInstance::UnregisterClass
// DOES: [Effects] Takes back the registration of the class sr::ProjectedParticleSystemInstance: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f5fa0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195951c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195951c != 0) {
        g_obj_0195951c->Release(1);
    }
    g_obj_0195951c = 0;
}
