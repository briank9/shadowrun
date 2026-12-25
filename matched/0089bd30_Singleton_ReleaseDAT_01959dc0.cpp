// STATUS: MATCH
// NAME: sr::Condition_Weapon::UnregisterClass
// DOES: [Game logic] Takes back the registration of the class sr::Condition_Weapon: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0089bd30
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959dc0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959dc0 != 0) {
        g_obj_01959dc0->Release(1);
    }
    g_obj_01959dc0 = 0;
}
