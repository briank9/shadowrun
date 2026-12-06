// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj {
  char pad_0[0x100];
  unsigned field_100;
};
unsigned __stdcall Crc32_Update(unsigned a, unsigned b, unsigned c);

// FUNCTION: 00baf028
void __stdcall Obj_InitCrc32Field(Obj* self) {
  self->field_100 = Crc32_Update(0, 0, 0);
}
