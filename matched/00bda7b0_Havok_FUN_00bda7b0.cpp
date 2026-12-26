// STATUS: MATCH
// DOES: [Animation] Writes whether the place is null to the place given by the first argument.
// NAME: Havok_Check_ToResult_00bda7b0
struct O { char pad_0[0x1c]; int f_1c; char pad_20[0x10]; int f_30; };
// FUNCTION: 00bda7b0
void __stdcall Havok_FUN_00bda7b0(char* out, O* o) {
  *out = (o->f_30 + o->f_1c) == 0;
}
