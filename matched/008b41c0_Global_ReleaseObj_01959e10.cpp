// STATUS: MATCH
// NAME: sr::srMissionExtraction::UnregisterClass
// DOES: [Map] Takes back the registration of the class sr::srMissionExtraction: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008b41c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e10;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e10 != 0) {
        g_obj_01959e10->Release(1);
    }
    g_obj_01959e10 = 0;
}
