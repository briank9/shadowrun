// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Prepares a menu message: clears the record of 20 bytes, puts in its size and stores the argument as the number of the message at +0x04; used by Obj_ResetAndStoreParam.
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct Obj {
  int f0;
  int f1;
  int f2;
  int f3;
  int f4;
  void InitTag14WithParam(int p);
};

// FUNCTION: 00b7e095
void Obj::InitTag14WithParam(int p) {
  memset(this, 0, 20);
  f0 = 0x14;
  f1 = p;
}
