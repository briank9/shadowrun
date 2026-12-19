// STATUS: 50.0% /GS- removes cookie; xor eax, eax; push eax vs push 0
// FLAGS: /O2 /Gy /GS-
struct __declspec(align(16)) Buf_a639c0 {
    char data[0x50];
    Buf_a639c0(int a);
};
extern void* g_info_a639c0;
// FUNCTION: 00a639c0
void* __cdecl hkFastMeshShape_ctor_dtor()
{
    Buf_a639c0 b(0);
    return &g_info_a639c0;
}
