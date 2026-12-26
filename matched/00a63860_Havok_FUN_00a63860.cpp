// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the argument (16 bytes each, list at +0x20 of the object).
// NAME: Havok_List_GetEntryField_00a63860
struct Row16 { int d[4]; };
struct Grid { Row16* At(int i); };
// FUNCTION: 00a63860
Row16* Grid::At(int i) { return (Row16*)this + (i + 2); }
