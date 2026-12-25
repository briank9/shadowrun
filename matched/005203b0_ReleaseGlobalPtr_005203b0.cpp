// STATUS: MATCH
// NAME: Adept::AI_MapProperties::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::AI_MapProperties: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005203b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793e4;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793e4 != 0) {
        g_obj_012793e4->Release(1);
    }
    g_obj_012793e4 = 0;
}
