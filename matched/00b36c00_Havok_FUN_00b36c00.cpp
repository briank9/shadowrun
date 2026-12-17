// STATUS: 94.6% result byte goes to al, original keeps it in cl (mov cl,[eax])
// FUNCTION: 00b36c00
typedef unsigned char* (__thiscall *GetFn)(void* self, int* p, int v, int w);
struct Sub { void* vt; };
struct Owner {
    char pad_0[0x40];
    unsigned char flag;
    char pad_41[3];
    Sub* sub;
    void Fn(int a, int b, int c);
};
void Owner::Fn(int a, int b, int c) {
    Sub* s = sub;
    GetFn f = (GetFn)(*(void***)s)[1];
    f = f ? f : f;
    flag = *f(s, &b, a, b);
}
