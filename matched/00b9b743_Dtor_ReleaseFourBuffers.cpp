// STATUS: MATCH (flag sweep: /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the text of an edit buffer and the copies made of it.
// NAME: XuiTextBuffer_Free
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
