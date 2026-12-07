// STATUS: 41.7% not matched: this arrives in eax, pointer in ebx, helper takes eax/edi register args (needs same-file register-convention callers)
struct Base { void SetTypeTag14(int t); };
void* __cdecl w_memset(void* d, int c, unsigned int n);

struct Obj {
    Base base;
    void ResetAndStoreParam(int a, int b);
};

// FUNCTION: 00b7e0dd
void Obj::ResetAndStoreParam(int a, int b) {
    base.SetTypeTag14(a);
    w_memset(this, 0, 4);
    *(int*)this = b;
}
