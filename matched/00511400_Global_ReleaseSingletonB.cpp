// STATUS: MATCH
// NAME: Adept::WeaponElement::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::WeaponElement: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00511400
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279328;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279328 != 0) {
        g_obj_01279328->Release(1);
    }
    g_obj_01279328 = 0;
}
