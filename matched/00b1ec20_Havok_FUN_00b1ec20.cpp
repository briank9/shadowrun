// STATUS: MATCH
// thiscall: *out = (this->word < *p) unsigned 16-bit compare
struct WordCmp { unsigned short w; void Lt(char* out, const unsigned short* p); };
// FUNCTION: 00b1ec20
void WordCmp::Lt(char* out, const unsigned short* p) { *out = w < *p; }
