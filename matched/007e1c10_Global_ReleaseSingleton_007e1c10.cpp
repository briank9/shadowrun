// STATUS: MATCH
// NAME: sr::Glider::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Glider::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e1c10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c9c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c9c != 0) {
        g_obj_01957c9c->Release(1);
    }
    g_obj_01957c9c = 0;
}
