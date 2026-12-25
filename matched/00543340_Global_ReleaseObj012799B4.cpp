// STATUS: MATCH
// NAME: Elemental::Canvas::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::Canvas: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00543340
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012799b4;

void Global_ShutdownRelease(void)
{
    if (g_obj_012799b4 != 0) {
        g_obj_012799b4->Release(1);
    }
    g_obj_012799b4 = 0;
}
