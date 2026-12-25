// STATUS: MATCH
// NAME: Adept::Component::Model::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Component::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0050c8b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279298;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279298 != 0) {
        g_obj_01279298->Release(1);
    }
    g_obj_01279298 = 0;
}
