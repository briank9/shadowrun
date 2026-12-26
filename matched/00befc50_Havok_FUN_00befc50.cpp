// STATUS: MATCH
// DOES: [Core] Calls Util_ForEachStrided (00584cc0) with 5 arguments and returns the object.
// NAME: Havok_Call_Util_ForEachStrided
extern char g_006124a0[];
struct Befc50 {
  void* Fn(int a);
};
void __stdcall Init_584cc0(void* self, int a, int b, int c, int d);

// FUNCTION: 00befc50
void* Befc50::Fn(int a) {
  Init_584cc0(this, a, 0x30, 4, ((int)g_006124a0));
  return this;
}
