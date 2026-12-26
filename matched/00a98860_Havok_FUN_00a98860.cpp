// STATUS: MATCH (automatch: twin of 0063acb0)
// DOES: [Reflection] Calls HashTable_FindValue (00a4cd40) with the argument and 0.
// NAME: Havok_Call_HashTable_FindValue_00a98860
void __stdcall KeyPairs_Register(int a, int b);

// FUNCTION: 00a98860
void __stdcall Havok_FUN_00a98860(int a)
{
	KeyPairs_Register(a, 0);
}
