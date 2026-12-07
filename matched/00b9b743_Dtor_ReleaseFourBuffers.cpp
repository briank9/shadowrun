// STATUS: 34.7% prologue/edi save scheduled after first load; original pushes edi first and uses push [esi+N] directly
void __stdcall SafeFree_Object(unsigned p);

struct BufOwner {
  unsigned f[8];
  __declspec(noinline) void Dtor_ReleaseFourBuffers();
};

// FUNCTION: 00b9b743
__declspec(noinline) void BufOwner::Dtor_ReleaseFourBuffers()
{
  unsigned z = 0;
  SafeFree_Object(f[0]);
  f[0] = z;
  SafeFree_Object(f[1]);
  f[1] = z;
  SafeFree_Object(f[3]);
  f[3] = z;
  f[6] = z;
  f[7] = z;
}
