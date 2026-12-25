// STATUS: MATCH
// NAME: sr::Biped::UnregisterClass
// DOES: [Characters] Takes back the registration of the class sr::Biped: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007a94c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019579e8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019579e8 != 0) {
        g_obj_019579e8->Release(1);
    }
    g_obj_019579e8 = 0;
}
