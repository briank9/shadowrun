// STATUS: MATCH
// FUNCTION: 00750580
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01953fdc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01953fdc != 0) {
        g_obj_01953fdc->Release(1);
    }
    g_obj_01953fdc = 0;
}
