// STATUS: MATCH
// DOES: [Physics] Adds the argument to the value at +0x04 of the object and returns the address of the list entry chosen by the old value at +0x04 (8 bytes each, list at +0x00).
// NAME: Havok_Value_Advance_00b32dd0
struct E8_00b32dd0 { int a; int b; };
struct Arr_00b32dd0 { E8_00b32dd0* data; int count; E8_00b32dd0* Advance(int n); };
// FUNCTION: 00b32dd0
E8_00b32dd0* Arr_00b32dd0::Advance(int n) { int old = count; count = old + n; return data + old; }
