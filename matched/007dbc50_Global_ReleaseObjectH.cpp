// STATUS: MATCH
// NAME: sr::TestNode::UnregisterClass
// DOES: [Debug] Takes back the registration of the class sr::TestNode: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007dbc50
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c5c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c5c != 0) {
        g_obj_01957c5c->Release(1);
    }
    g_obj_01957c5c = 0;
}
