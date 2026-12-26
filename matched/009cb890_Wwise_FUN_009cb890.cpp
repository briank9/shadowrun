// STATUS: MATCH
// DOES: [Containers] Returns the float at +0xb0 of the list entry chosen by the argument (4 bytes each, list at +0x80 of the object).
// NAME: Wwise_List_GetEntryField_009cb890
struct Sub_009cb890 { char pad_0[0xb0]; float arr[1]; };
struct Owner_009cb890 { char pad_0[0x80]; Sub_009cb890* s; float Get(unsigned i); };
// FUNCTION: 009cb890
float Owner_009cb890::Get(unsigned i) { return s->arr[i]; }
