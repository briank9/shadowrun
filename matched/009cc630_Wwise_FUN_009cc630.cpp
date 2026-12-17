// STATUS: MATCH
struct BF { char pad[0xad]; unsigned char f; unsigned char Wwise_FUN_009cc630() const; };
// FUNCTION: 009cc630
unsigned char BF::Wwise_FUN_009cc630() const { unsigned char t = f; t >>= 1; t &= 1; return t; }
