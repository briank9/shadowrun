// STATUS: MATCH
// NAME: sr::Action_Model::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::Action_Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0082f9e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195967c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195967c != 0) {
        g_obj_0195967c->Release(1);
    }
    g_obj_0195967c = 0;
}
