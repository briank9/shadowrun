// STATUS: MATCH
// DOES: [Physics] Destroys the stored agents of the single shapes and goes over to treating the list as one shape (mark at offset 0x84).
// NAME: hkConvexListAgent_SwitchToGsk_00a852f0
// Thiscall with one arg: Helper(&m30, m80, m8, arg) (cdecl, 4 args, popped by caller), then m30 = 0 and flag +0x84 = 1.
void __cdecl Helper_a852f0(int* p, int v80, int v8, void* a);
struct Obj852f0 {
    char pad_0[8];
    int m8;                  // +8
    char pad_c[0x30 - 0xc];
    int m30;                 // +0x30
    char pad_34[0x80 - 0x34];
    int m80;                 // +0x80
    unsigned char flag;      // +0x84
    void Run(void* a);
};
// FUNCTION: 00a852f0 ?Run@Obj852f0@@QAEXPAX@Z
void Obj852f0::Run(void* a)
{
    Helper_a852f0(&m30, m80, m8, a);
    m30 = 0;
    flag = 1;
}
