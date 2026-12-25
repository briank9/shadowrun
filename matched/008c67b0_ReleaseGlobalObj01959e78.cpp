// STATUS: MATCH
// NAME: Adept::BipedFacialExpression::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Adept::BipedFacialExpression: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c67b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e78;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e78 != 0) {
        g_obj_01959e78->Release(1);
    }
    g_obj_01959e78 = 0;
}
