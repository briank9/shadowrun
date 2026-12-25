// STATUS: MATCH
// DOES: [Containers] Finds the entry for a key in a sorted tree or creates it, stores 20 bytes in it and returns their address.
#pragma pack(push, 4)
struct Blob20 { unsigned __int64 a; unsigned __int64 b; int c; };
#pragma pack(pop)
Blob20* __stdcall Init20(Blob20* p);
// FUNCTION: 007a8c20
Blob20* __stdcall Copy20(Blob20* dst, const Blob20* src) { Blob20* r = Init20(dst); *r = *src; return r; }
