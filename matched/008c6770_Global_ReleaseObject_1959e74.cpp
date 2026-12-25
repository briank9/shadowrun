// STATUS: MATCH
// NAME: Adept::FacialExpression::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Adept::FacialExpression: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c6770
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e74;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e74 != 0) {
        g_obj_01959e74->Release(1);
    }
    g_obj_01959e74 = 0;
}
