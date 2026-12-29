// STATUS: 5.3% x87 control word save/restore (fnstcw, fldcw) not expressible in C without asm
// DOES: [Time] Changes a count of the precise clock into seconds.
extern double g_scale_40;                              // DAT_0193da40
extern unsigned g_fpucw;                               // DAT_0193da38

// FUNCTION: 00671bd0
double Math_ScaleInt64ToFloat(long long* p) {
  return (double)*p * g_scale_40;
}
