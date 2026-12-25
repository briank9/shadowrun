// STATUS: MATCH
// DOES: [Menus] Sets one of the flags at offset 0xf4 of the object and marks the settings as changed.
// stdcall (idx, v): data[idx] = v at +0xf4; dirty flag at +0xa1 = 1
struct Buf { char pad_0[0xa1]; unsigned char dirty; char pad_1[0xf4 - 0xa2]; unsigned char data[16]; void Put(int idx, unsigned char v); };
// FUNCTION: 00435520
void Buf::Put(int idx, unsigned char v) {
    data[idx] = v;
    dirty = 1;
}
