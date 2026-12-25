// STATUS: MATCH
// NAME: sr::Action_BindingMenu::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::Action_BindingMenu: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00823c40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195960c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195960c != 0) {
        g_obj_0195960c->Release(1);
    }
    g_obj_0195960c = 0;
}
