// STATUS: MATCH
// NAME: sr::State_MoveToUncover::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_MoveToUncover: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00837510
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596cc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596cc != 0) {
        g_obj_019596cc->Release(1);
    }
    g_obj_019596cc = 0;
}
