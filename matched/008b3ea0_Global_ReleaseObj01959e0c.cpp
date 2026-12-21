// STATUS: MATCH
// FUNCTION: 008b3ea0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e0c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e0c != 0) {
        g_obj_01959e0c->Release(1);
    }
    g_obj_01959e0c = 0;
}
