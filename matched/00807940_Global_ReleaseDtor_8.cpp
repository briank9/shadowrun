// STATUS: MATCH
// NAME: sr::Bot_Strangle::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Strangle: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00807940
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195958c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195958c != 0) {
        g_obj_0195958c->Release(1);
    }
    g_obj_0195958c = 0;
}
