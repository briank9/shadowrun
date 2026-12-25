// STATUS: MATCH
// NAME: DirectX::SoundBuffer::UnregisterClass
// DOES: [Core] Takes back the registration of the class DirectX::SoundBuffer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00535b40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279820;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279820 != 0) {
        g_obj_01279820->Release(1);
    }
    g_obj_01279820 = 0;
}
