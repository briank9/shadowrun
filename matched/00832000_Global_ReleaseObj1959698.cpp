// STATUS: MATCH
// FUNCTION: 00832000
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959698;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959698 != 0) {
        g_obj_01959698->Release(1);
    }
    g_obj_01959698 = 0;
}
