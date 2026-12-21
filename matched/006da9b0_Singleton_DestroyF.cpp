// STATUS: MATCH
// FUNCTION: 006da9b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0194218c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0194218c != 0) {
        g_obj_0194218c->Release(1);
    }
    g_obj_0194218c = 0;
}
