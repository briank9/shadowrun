// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the data block of a menu message with its size 20 and one value.
// NAME: XuiMessage_InitType20_00b7486c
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

// FUNCTION: 00b7486c
void Obj::InitTag14WithParam(int p) {
  memset(this, 0, 20);
  f0 = 0x14;
  f1 = p;
}
