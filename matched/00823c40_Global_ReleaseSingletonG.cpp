// STATUS: MATCH
// FUNCTION: 00823c40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195960c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195960c != 0) {
        g_obj_0195960c->Release(1);
    }
    g_obj_0195960c = 0;
}
