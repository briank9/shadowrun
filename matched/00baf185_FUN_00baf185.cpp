// STATUS: MATCH (FLAGS /O1 /Gy (library region))
// FLAGS: /O1 /Gy
// DOES: [Image] Calls Obj_CopyBlock64 (00bb220c) with the value at +0x04 of the object and the argument and stores its result at +0x00.
// NAME: Call_Obj_CopyBlock64
int __stdcall Fn_baf185(int a, int b);
struct Node185 {
    int f0;
    int f4;
    void __thiscall Upd(int a);
};

// FUNCTION: 00baf185
void Node185::Upd(int a) { f0 = Fn_baf185(f4, a); }
