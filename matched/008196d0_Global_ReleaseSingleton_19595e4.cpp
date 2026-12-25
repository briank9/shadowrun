// STATUS: MATCH
// NAME: sr::Bot_SmartLink::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_SmartLink: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008196d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595e4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595e4 != 0) {
        g_obj_019595e4->Release(1);
    }
    g_obj_019595e4 = 0;
}
