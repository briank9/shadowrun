// STATUS: MATCH
// NAME: Adept::JointElement::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::JointElement: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00517e50
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279334;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279334 != 0) {
        g_obj_01279334->Release(1);
    }
    g_obj_01279334 = 0;
}
