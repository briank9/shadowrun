// STATUS: 16.7% (bool thiscall: original keeps the loaded field in eax and builds the bool in ecx with xor/setne/mov al,cl; our forms use cmp [ecx],0 or setne al)
struct S598 {
  void* f_0;
  bool FUN_00598020();
};

// FUNCTION: 00598020
bool S598::FUN_00598020()
{
  int v = *(volatile int*)&f_0;
  bool r = false;
  if (v != 0) r = true;
  return r;
}
