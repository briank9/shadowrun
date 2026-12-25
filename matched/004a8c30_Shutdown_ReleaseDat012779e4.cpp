// STATUS: MATCH
// NAME: Anim::BlendBaseSlot::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::BlendBaseSlot: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004a8c30
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779e4;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779e4 != 0) {
        g_obj_012779e4->Release(1);
    }
    g_obj_012779e4 = 0;
}
