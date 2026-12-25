// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Game logic] Returns the number that virtual function 35 of the application gives for the kind 3, times the factor at offset 0x30.
extern void** g_obj;
typedef float (__thiscall *VF)(void* self, int a, int b);
struct Scale {
  char pad0[0x30];
  float f30;
  float VirtCallTimesFloat(int p);
};

// FUNCTION: 00598540
float Scale::VirtCallTimesFloat(int p) {
  void* o = g_obj;
  return ((VF)((*(void***)o)[35]))(o, 3, p) * f30;
}
