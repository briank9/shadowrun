// STATUS: MATCH
// NAME: Adept::Component::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Component: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0052eb40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279658;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279658 != 0) {
        g_obj_01279658->Release(1);
    }
    g_obj_01279658 = 0;
}
