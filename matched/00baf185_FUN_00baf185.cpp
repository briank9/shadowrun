// STATUS: 30.4% call arg order: original pushes a from [esp+8] before loading this; ours loads a into eax first
int __stdcall Fn_baf185(int a, int b);
struct Node185 {
    int f0;
    int f4;
    void __thiscall Upd(int a);
};

// FUNCTION: 00baf185
void Node185::Upd(int a) { f0 = Fn_baf185(f4, a); }
