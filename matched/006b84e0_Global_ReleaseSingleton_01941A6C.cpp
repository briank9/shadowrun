// STATUS: MATCH
// NAME: PixelStorm::ParticleSystemInstance::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::ParticleSystemInstance: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006b84e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a6c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a6c != 0) {
        g_obj_01941a6c->Release(1);
    }
    g_obj_01941a6c = 0;
}
