// STATUS: MATCH
// NAME: sr::HUDElement::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDElement: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0079ce80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957930;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957930 != 0) {
        g_obj_01957930->Release(1);
    }
    g_obj_01957930 = 0;
}
