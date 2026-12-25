// STATUS: MATCH
// NAME: Adept::AI_RoomPop::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::AI_RoomPop: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00520890
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793e8;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793e8 != 0) {
        g_obj_012793e8->Release(1);
    }
    g_obj_012793e8 = 0;
}
