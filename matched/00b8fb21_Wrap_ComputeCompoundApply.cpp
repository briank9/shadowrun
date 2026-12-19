// FUNCTION: 00b8fb21
// FLAGS: /O1 /Gy /GS-
extern void __stdcall Apply(int v, void* dst);
struct Obj {
    unsigned char pad[0xa0];
    int fa0;
    void Compute(int* a, void* b);
    int Wrap(int* a, void* b);
};
int Obj::Wrap(int* a, void* b) {
    Compute(a, b);
    Apply(*a, &fa0);
    return 0;
}
