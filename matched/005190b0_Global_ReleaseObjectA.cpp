// STATUS: MATCH
// NAME: Adept::ChoppedElement::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::ChoppedElement: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005190b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279338;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279338 != 0) {
        g_obj_01279338->Release(1);
    }
    g_obj_01279338 = 0;
}
