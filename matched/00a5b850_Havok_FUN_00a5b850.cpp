// STATUS: MATCH (x?x:x on the shifted value)
// DOES: [Physics] Stores the byte at +0x00 of the object combined with the value in eax times 256 at +0x00.
// NAME: Havok_Obj_StoreValues_00a5b850
// FUNCTION: 00a5b850
static __declspec(noinline) void Pack(int* p, int v) {
    int t = v << 8; t = t ? t : t;
    *p = t | *(unsigned char*)p;
}
void Caller_Pack(int* p, int v) { Pack(p, v); }
