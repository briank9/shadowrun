// STATUS: MATCH
// NAME: sr::State_Aim::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Aim: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00802400
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195956c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195956c != 0) {
        g_obj_0195956c->Release(1);
    }
    g_obj_0195956c = 0;
}
