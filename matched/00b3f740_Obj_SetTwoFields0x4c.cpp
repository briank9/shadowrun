// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the first argument at +0x4c of the third argument and stores the second argument at +0x5c of the third argument; used by Sim_StepBodyGuarded and 2 more functions.
// FUNCTION: 00b3f740
void Obj_SetTwoFields0x4c(float a, float b, char* obj) {
  *(float*)(obj + 0x4c) = a;
  *(float*)(obj + 0x5c) = b;
}
