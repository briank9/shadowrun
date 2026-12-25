// STATUS: MATCH
// NAME: Adept::SourceElement::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::SourceElement: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0051af70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279340;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279340 != 0) {
        g_obj_01279340->Release(1);
    }
    g_obj_01279340 = 0;
}
