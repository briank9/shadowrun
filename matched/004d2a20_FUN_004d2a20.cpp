// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 004d2a20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278ccc;

void FUN_004d2a20(void)
{
    if (g_obj_01278ccc != 0) {
        g_obj_01278ccc->Release(1);
    }
    g_obj_01278ccc = 0;
}
