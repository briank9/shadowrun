// STATUS: MATCH
// NAME: Adept::BipedElement::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::BipedElement: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00512210
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0127932c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0127932c != 0) {
        g_obj_0127932c->Release(1);
    }
    g_obj_0127932c = 0;
}
