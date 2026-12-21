// STATUS: MATCH
// FUNCTION: 007ffe40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195955c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195955c != 0) {
        g_obj_0195955c->Release(1);
    }
    g_obj_0195955c = 0;
}
