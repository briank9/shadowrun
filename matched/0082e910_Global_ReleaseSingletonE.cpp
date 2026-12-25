// STATUS: MATCH
// NAME: sr::Action_Cinema::UnregisterClass
// DOES: [Camera] Takes back the registration of the class sr::Action_Cinema: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0082e910
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195966c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195966c != 0) {
        g_obj_0195966c->Release(1);
    }
    g_obj_0195966c = 0;
}
