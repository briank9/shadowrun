// STATUS: MATCH (batch unlisted_*: forwards x and -1 to member at +0xc)
// DOES: [Physics] Calls HashTable_FindValue (00a4cd40) on the part at +0x0c of the object with the argument and -1.
// NAME: Havok_Call_HashTable_FindValue_00b49470
struct Sub { void Destroy(int a, int b); };
struct Owner2 { char pad_0[0xc]; Sub sub; void Go(int x); };

// FUNCTION: 00b49470
void Owner2::Go(int x) { sub.Destroy(x, -1); }
