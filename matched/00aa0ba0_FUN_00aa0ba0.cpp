// STATUS: 20.4% register-ABI helpers (Xml find, ptr write, index get) not matched; callee calling convention unknown
// FLAGS: /O2 /Gy /GS-
struct Finder {
    int v;
    __declspec(noinline) void Find(int a) { v = a; }
};
struct Helper {
    int v;
    __declspec(noinline) char* Write(char* p) { return p + v; }
    __declspec(noinline) int* Get(int i) { return &v + i; }
};
// FUNCTION: 00aa0ba0
void FUN_00aa0ba0(int in_eax) {
    Finder f;
    f.Find(in_eax);
    char local_9[9];
    Helper h;
    char* pcVar1 = h.Write(local_9);
    if (*pcVar1 != 0) {
        int* p = h.Get(0);
        *p = 0;
    }
}
