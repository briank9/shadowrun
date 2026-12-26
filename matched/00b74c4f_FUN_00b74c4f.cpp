// STATUS: MATCH (unlisted_3848 batch: store arg, set flag, return 0)
// DOES: [UI] Stores the argument at +0x04 of the object, sets +0x08 to 1 and returns 0.
// NAME: Xui_Obj_StoreValues_00b74c4f
struct S {
    int pad_0;
    int value;                               // +0x4
    bool flag;                               // +0x8
    int FUN_00b74c4f(int v);
};

// FUNCTION: 00b74c4f
int S::FUN_00b74c4f(int v)
{
    value = v;
    flag = true;
    return 0;
}
