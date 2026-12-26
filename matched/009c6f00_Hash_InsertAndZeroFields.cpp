// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Calls Wwise::Action_AddToIndex (009a97c0), clears +0x30, +0x34 and +0x38 of the object and returns 1; used by Wwise_Factory_CreateObj50Checked and 6 more functions.
struct S {
    char pad[0x30];
    int f_30;
    int f_34;
    int f_38;
    void BaseInit();
    int Hash_InsertAndZeroFields();
};
// FUNCTION: 009c6f00
int S::Hash_InsertAndZeroFields() { BaseInit(); f_30 = 0; f_34 = 0; f_38 = 0; return 1; }
