// STATUS: 67.9% 67.9% add eax,8; je vs original lea ecx,[eax+8]; test ecx,ecx; je
extern void* __cdecl Alloc_bc67c0(int count, int zero);
struct Triple {
    int a;
    int b;
    int c;
};
struct Factory {
    void Create(int a, int b, const int* c);
};
// FUNCTION: 00bc7050
void Factory::Create(int a, int b, const int* c) {
    int* p = (int*)Alloc_bc67c0(1, 0);
    if (p) *p = a;
    int* p1 = p + 1;
    if (p1) *p1 = b;
    int* p2 = p + 2;
    if (p2) *p2 = *c;
}
