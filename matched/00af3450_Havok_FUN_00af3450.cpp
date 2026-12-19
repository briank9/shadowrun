// STATUS: 10.8% original uses custom register calling convention (eax, ecx, esi + stack arg)
// FLAGS: /O1 /Gy
struct Obj_af3450 {
    int f0;
};
void __cdecl Helper_b0d1b0(Obj_af3450* a, void* b, void* c);

// FUNCTION: 00af3450
void __cdecl Havok_FUN_00af3450(Obj_af3450* s, void* b, void* c, char* out) {
    Helper_b0d1b0(s, b, c);
    out[2] = ((char*)s)[2];
    s->f0 = 0;
}
