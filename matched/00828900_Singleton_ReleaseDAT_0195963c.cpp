// STATUS: MATCH
// NAME: sr::Action_File::UnregisterClass
// DOES: [Files] Takes back the registration of the class sr::Action_File: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00828900
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195963c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195963c != 0) {
        g_obj_0195963c->Release(1);
    }
    g_obj_0195963c = 0;
}
