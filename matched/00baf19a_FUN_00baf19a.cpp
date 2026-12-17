// STATUS: MATCH (FLAGS /O1 /Gy (library region))
// FLAGS: /O1 /Gy
int __stdcall Fn_baf19a(int a, int b);
struct Node19a {
    int f0;
    int f4;
    void __thiscall Upd(int a);
};

// FUNCTION: 00baf19a
void Node19a::Upd(int a) { f0 = Fn_baf19a(f4, a); }
