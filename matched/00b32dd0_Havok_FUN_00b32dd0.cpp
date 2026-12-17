// STATUS: MATCH
struct E8_00b32dd0 { int a; int b; };
struct Arr_00b32dd0 { E8_00b32dd0* data; int count; E8_00b32dd0* Advance(int n); };
// FUNCTION: 00b32dd0
E8_00b32dd0* Arr_00b32dd0::Advance(int n) { int old = count; count = old + n; return data + old; }
