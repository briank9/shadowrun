// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b3f740
void Obj_SetTwoFields0x4c(float a, float b, char* obj) {
  *(float*)(obj + 0x4c) = a;
  *(float*)(obj + 0x5c) = b;
}
