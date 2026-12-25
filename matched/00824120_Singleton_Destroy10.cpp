// STATUS: MATCH
// NAME: sr::Action_BuyMenu::UnregisterClass
// DOES: [Economy] Takes back the registration of the class sr::Action_BuyMenu: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00824120
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959614;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959614 != 0) {
        g_obj_01959614->Release(1);
    }
    g_obj_01959614 = 0;
}
