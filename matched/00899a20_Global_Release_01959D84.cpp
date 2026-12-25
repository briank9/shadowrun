// STATUS: MATCH
// NAME: sr::Condition_BindingMenu::UnregisterClass
// DOES: [Game logic] Takes back the registration of the class sr::Condition_BindingMenu: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00899a20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d84;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d84 != 0) {
        g_obj_01959d84->Release(1);
    }
    g_obj_01959d84 = 0;
}
