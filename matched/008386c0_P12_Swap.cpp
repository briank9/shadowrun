// STATUS: MATCH (pragma pack(4) on long long+int 12-byte struct)
// DOES: [Shared] Exchanges two records of 12 bytes and returns the given record.
// FUNCTION: 008386c0
#pragma pack(push, 4)
struct P12 { long long lo; int hi; };
#pragma pack(pop)
void Swap12_838340(P12* a, P12* b) {
    P12 t = *a;
    *a = *b;
    *b = t;
}
