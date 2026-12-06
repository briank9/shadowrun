// STATUS: 40.0% the original keeps a 16-byte frame (sub esp,0x10 with a store to [eax+8] through eax=esp) and returns with ret 4; plain volatile local gives a different frame
// FUNCTION: 008bc590
void __stdcall Callee_8bc3d0(int a);
void __stdcall Wrap_Unk_008bc3d0(int a) {
  volatile int tmp[4];
  tmp[2] = 0;
  Callee_8bc3d0(a);
}
