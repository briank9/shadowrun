// STATUS: MATCH
// NAME: sr::teams_drawOut::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teams_drawOut: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084c0a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195970c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195970c != 0) {
        g_obj_0195970c->Release(1);
    }
    g_obj_0195970c = 0;
}
