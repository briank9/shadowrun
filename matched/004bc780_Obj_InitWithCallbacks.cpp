// STATUS: MATCH
// DOES: [Animation] Creates an array with room for two 200-byte entries.
// Thiscall init: calls the stdcall base init (this, 0xc8, 2, cb6d0, cb450), zeroes +0x190 and sets +0x194 = 2, returns this.
struct Obj {
  char pad_0[0x190];
  int field_190;
  int field_194;
  Obj* Init();
};

void Obj_Callback_4bc450();
void Obj_Callback_4bc6d0();
void __stdcall Base_Init5(Obj* self, int size, int count, void (*cb_a)(), void (*cb_b)());

// FUNCTION: 004bc780
Obj* Obj::Init() {
  Base_Init5(this, 0xc8, 2, Obj_Callback_4bc6d0, Obj_Callback_4bc450);
  field_190 = 0;
  field_194 = 2;
  return this;
}
