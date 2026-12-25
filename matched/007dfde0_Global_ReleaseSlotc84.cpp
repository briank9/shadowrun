// STATUS: MATCH
// NAME: sr::Strangle::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Strangle::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007dfde0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c84;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c84 != 0) {
        g_obj_01957c84->Release(1);
    }
    g_obj_01957c84 = 0;
}
