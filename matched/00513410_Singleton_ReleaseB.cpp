// STATUS: MATCH
// NAME: Adept::RootJointElement::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::RootJointElement: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00513410
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279330;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279330 != 0) {
        g_obj_01279330->Release(1);
    }
    g_obj_01279330 = 0;
}
