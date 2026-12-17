// STATUS: MATCH
// bool-out compare: *out = (v <= p->byte_field at +0x1c)
struct CmpObj2 { char pad_0[0x1c]; unsigned char f1c; };
// FUNCTION: 00b1dc10
void CmpLeByte1c(char* out, const CmpObj2* p, int v) { *out = v <= (int)p->f1c; }
