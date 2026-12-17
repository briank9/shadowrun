// STATUS: MATCH
// thiscall: *out = (this->word <  *p) unsigned 16-bit compare (sister of 00b1ec20)
struct WordCmp2 { unsigned short w; void Lt(char* out, const unsigned short* p); };
// FUNCTION: 00b1ec40
void WordCmp2::Lt(char* out, const unsigned short* p) { *out = w < *p; }
