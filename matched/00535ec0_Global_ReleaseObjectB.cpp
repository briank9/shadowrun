// STATUS: MATCH
// NAME: DirectX::Ear::UnregisterClass
// DOES: [Core] Takes back the registration of the class DirectX::Ear: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00535ec0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279824;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279824 != 0) {
        g_obj_01279824->Release(1);
    }
    g_obj_01279824 = 0;
}
