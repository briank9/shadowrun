// STATUS: MATCH
// DOES: [Animation] Sets +0x28 and +0x2c of the object to -1 and releases the lock at +0x0c.
// NAME: Havok_Obj_SetValues_00bd9990
extern "C" __declspec(dllimport) void __stdcall Imp_00bd9990(void* p);
struct Hv_00bd9990 { char pad_0[0x28]; int f28; int f2c; void Reset(); };
// FUNCTION: 00bd9990
void Hv_00bd9990::Reset() { f28 = -1; f2c = -1; Imp_00bd9990((char*)this + 0xc); }
