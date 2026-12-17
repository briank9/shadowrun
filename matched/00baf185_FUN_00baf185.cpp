// STATUS: MATCH (FLAGS /O1 /Gy (library region))
// FLAGS: /O1 /Gy
int __stdcall Fn_baf185(int a, int b);
struct Node185 {
    int f0;
    int f4;
    void __thiscall Upd(int a);
};

// FUNCTION: 00baf185
void Node185::Upd(int a) { f0 = Fn_baf185(f4, a); }
