// STATUS: MATCH
// NAME: PixelStorm::ParticleSystem::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::ParticleSystem: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006b9990
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a7c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a7c != 0) {
        g_obj_01941a7c->Release(1);
    }
    g_obj_01941a7c = 0;
}
