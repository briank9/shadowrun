// STATUS: MATCH
// DOES: [Containers] Returns the value in the list entry chosen by the argument (8 bytes each, list at +0x08 of the object); virtual function 04 in the vtable 00f64d40.
// NAME: Wwise_List_GetEntryField_009c5700
struct Tab16 { char pad_0[8]; int (*arr)[2]; int Get(unsigned short i); };
// FUNCTION: 009c5700
int Tab16::Get(unsigned short i) { return arr[i][0]; }
