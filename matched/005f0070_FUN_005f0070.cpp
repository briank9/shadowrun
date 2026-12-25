// STATUS: MATCH
// DOES: [AI] Stores a place of a cell at offset 0x90 and sets the flag at offset 0x61.
// this->flag61 = 1; sub90.CopyFrom(p) as a tail call (CopyFrom_8Dwords at 005e6eb0)
struct Sub { int s[8]; void CopyFrom(int* p); };
struct Outer { char pad_0[0x61]; unsigned char flag; char pad_1[0x90 - 0x62]; Sub sub; void Go(int* p); };
// FUNCTION: 005f0070
void Outer::Go(int* p) {
    flag = 1;
    sub.CopyFrom(p);
}
