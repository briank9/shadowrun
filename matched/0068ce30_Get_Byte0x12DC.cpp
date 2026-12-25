// STATUS: MATCH
// DOES: [Menus] Returns the byte at offset 0x12dc of the object; used by CPrivateMatch_Setup_Advanced::Update and CSRPartyScreen::Update.
struct Obj_12dc {
  char pad_0[0x12dc];
  unsigned char field_12dc;
  unsigned char Get_Byte0x12DC();
};

// FUNCTION: 0068ce30
unsigned char Obj_12dc::Get_Byte0x12DC() {
  return field_12dc;
}
