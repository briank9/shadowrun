// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Destroys the list of input suggestions of an edit field and frees its data.
// NAME: XuiMultilineEdit_CloseCandidates
void __stdcall Handle_ValidateAndFinalize(unsigned h);
void __stdcall SafeFree_Object(unsigned p);

struct ObjBuf {
  char pad_0[0xf0];
  unsigned f0;        // 0xf0
  char pad_1[0x14];   // 0xf4..0x107
  unsigned f108;      // 0x108
  unsigned f10c;      // 0x10c
  void ReleaseBufferPair();
};

// FUNCTION: 00b9bfed
void ObjBuf::ReleaseBufferPair()
{
  unsigned iVar1 = f0;
  if (iVar1 != 0) {
    Handle_ValidateAndFinalize(iVar1);
    f0 = 0;
  }
  SafeFree_Object(f108);
  f108 = 0;
  f10c = 0;
}
