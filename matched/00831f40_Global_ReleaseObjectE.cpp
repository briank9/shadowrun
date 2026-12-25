// STATUS: MATCH
// NAME: sr::PauseObeyCommand::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::PauseObeyCommand: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00831f40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959690;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959690 != 0) {
        g_obj_01959690->Release(1);
    }
    g_obj_01959690 = 0;
}
