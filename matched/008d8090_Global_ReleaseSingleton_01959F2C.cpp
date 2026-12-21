// STATUS: MATCH
// FUNCTION: 008d8090
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959f2c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959f2c != 0) {
        g_obj_01959f2c->Release(1);
    }
    g_obj_01959f2c = 0;
}
