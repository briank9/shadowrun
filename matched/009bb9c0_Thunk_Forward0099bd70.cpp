// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
void __cdecl Notify(void* self, int code, int a, int b);
struct S {
    int Thunk_Forward0099bd70(int a);
};
// FUNCTION: 009bb9c0
int S::Thunk_Forward0099bd70(int a) { Notify(this, 4, a, 0); return 1; }
