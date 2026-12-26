// STATUS: MATCH
// DOES: [Physics] Writes whether the 16-bit value at +0x00 of the object is less than the 16-bit value behind the second argument to the place given by the first argument.
// NAME: Havok_Check_ToResult_00b1ec20
// thiscall: *out = (this->word < *p) unsigned 16-bit compare
struct WordCmp { unsigned short w; void Lt(char* out, const unsigned short* p); };
// FUNCTION: 00b1ec20
void WordCmp::Lt(char* out, const unsigned short* p) { *out = w < *p; }
