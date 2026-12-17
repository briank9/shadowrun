// STATUS: MATCH
// bool-out compare: *out = (v <= p->byte_field)
struct CmpObj1 { char pad_0[0x10]; unsigned char f10; };
// FUNCTION: 00b1d740
void CmpLeByte10(char* out, const CmpObj1* p, int v) { *out = v <= (int)p->f10; }
