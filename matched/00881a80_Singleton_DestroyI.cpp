// STATUS: MATCH
// NAME: sr::srBipedElement::UnregisterClass
// DOES: [Characters] Takes back the registration of the class sr::srBipedElement: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00881a80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d08;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d08 != 0) {
        g_obj_01959d08->Release(1);
    }
    g_obj_01959d08 = 0;
}
