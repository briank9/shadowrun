// STATUS: MATCH
// DOES: [Physics] Writes whether the 16-bit value at +0x00 of the object is less than the 16-bit value behind the second argument to the place given by the first argument.
// NAME: Havok_Check_ToResult_00b1ec40
// thiscall: *out = (this->word <  *p) unsigned 16-bit compare (sister of 00b1ec20)
struct WordCmp2 { unsigned short w; void Lt(char* out, const unsigned short* p); };
// FUNCTION: 00b1ec40
void WordCmp2::Lt(char* out, const unsigned short* p) { *out = w < *p; }
