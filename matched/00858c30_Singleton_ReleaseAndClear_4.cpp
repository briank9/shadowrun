// STATUS: MATCH
// NAME: sr::interestAreaList::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::interestAreaList: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00858c30
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195974c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195974c != 0) {
        g_obj_0195974c->Release(1);
    }
    g_obj_0195974c = 0;
}
