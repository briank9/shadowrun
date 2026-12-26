// STATUS: MATCH
// DOES: [Containers] Returns the float at +0x90 of the list entry chosen by the argument (4 bytes each, list at +0x80 of the object).
// NAME: Wwise_List_GetEntryField_009cb870
struct Sub_009cb870 { char pad_0[0x90]; float arr[1]; };
struct Owner_009cb870 { char pad_0[0x80]; Sub_009cb870* s; float Get(unsigned i); };
// FUNCTION: 009cb870
float Owner_009cb870::Get(unsigned i) { return s->arr[i]; }
