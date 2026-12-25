// STATUS: MATCH
// NAME: gaia::WorldAI::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::WorldAI: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005bb1c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d7c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d7c != 0) {
        g_obj_01279d7c->Release(1);
    }
    g_obj_01279d7c = 0;
}
