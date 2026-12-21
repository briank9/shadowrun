// STATUS: MATCH
// FUNCTION: 00828900
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195963c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195963c != 0) {
        g_obj_0195963c->Release(1);
    }
    g_obj_0195963c = 0;
}
