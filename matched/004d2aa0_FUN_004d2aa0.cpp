// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 004d2aa0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cdc;

void FUN_004d2aa0(void)
{
    if (g_obj_01278cdc != 0) {
        g_obj_01278cdc->Release(1);
    }
    g_obj_01278cdc = 0;
}
