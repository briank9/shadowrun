// STATUS: MATCH
// NAME: sr::teamMapData::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teamMapData: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00854160
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959748;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959748 != 0) {
        g_obj_01959748->Release(1);
    }
    g_obj_01959748 = 0;
}
