// STATUS: MATCH
// NAME: sr::ControllerProfile::UnregisterClass
// DOES: [Input] Takes back the registration of the class sr::ControllerProfile: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0076a290
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01954194;

void Global_ShutdownRelease(void)
{
    if (g_obj_01954194 != 0) {
        g_obj_01954194->Release(1);
    }
    g_obj_01954194 = 0;
}
