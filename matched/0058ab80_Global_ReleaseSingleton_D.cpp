// STATUS: MATCH
// FUNCTION: 0058ab80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c2c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c2c != 0) {
        g_obj_01279c2c->Release(1);
    }
    g_obj_01279c2c = 0;
}
