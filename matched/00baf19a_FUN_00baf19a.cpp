// STATUS: MATCH (FLAGS /O1 /Gy (library region))
// FLAGS: /O1 /Gy
// DOES: [Image] Calls Obj_CopyHeaderBlock64 (00bb223e) with the value at +0x04 of the object and the argument and stores its result at +0x00.
// NAME: Call_Obj_CopyHeaderBlock64
int __stdcall Fn_baf19a(int a, int b);
struct Node19a {
    int f0;
    int f4;
    void __thiscall Upd(int a);
};

// FUNCTION: 00baf19a
void Node19a::Upd(int a) { f0 = Fn_baf19a(f4, a); }
