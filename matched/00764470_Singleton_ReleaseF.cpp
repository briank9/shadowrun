// STATUS: MATCH
// NAME: sr::srGameTypeExtraction::UnregisterClass
// DOES: [Game modes] Takes back the registration of the class sr::srGameTypeExtraction: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00764470
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01954164;

void Global_ShutdownRelease(void)
{
    if (g_obj_01954164 != 0) {
        g_obj_01954164->Release(1);
    }
    g_obj_01954164 = 0;
}
