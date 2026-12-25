// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x416 of the object to 1 and sets the values at offsets 0x418 and 0x44e of the object to zero; used by sr::Bot_SmartLink::Shutdown and sr::Bot_SmartLink::Update.
struct Obj {
  char pad_0[0x416];
  char field_416;
  short field_418;
  char pad_1[0x44e - 0x41a];
  char field_44e;
  void Obj_ResetRenderFlags();
};

// FUNCTION: 00952cb0
void Obj::Obj_ResetRenderFlags() {
  field_416 = 1;
  field_418 = 0;
  field_44e = 0;
}
