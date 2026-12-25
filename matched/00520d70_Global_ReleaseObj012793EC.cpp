// STATUS: MATCH
// NAME: Adept::AI_RoomData::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::AI_RoomData: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00520d70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793ec;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793ec != 0) {
        g_obj_012793ec->Release(1);
    }
    g_obj_012793ec = 0;
}
