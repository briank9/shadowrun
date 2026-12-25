// STATUS: MATCH
// NAME: Elemental::Shader::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::Shader: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00578480
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279bdc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279bdc != 0) {
        g_obj_01279bdc->Release(1);
    }
    g_obj_01279bdc = 0;
}
