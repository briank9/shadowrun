// STATUS: MATCH
// DOES: [Animation] Updates an old Havok file: turns the list of keyframed bones into a bit list.
// NAME: hkVersion_KeyframedBonesToMask
struct MemberAccessor {
  void* obj; void* member;
  MemberAccessor(void* o, const char* name);   // 0x00bd9080
  void* asRaw();                               // 0x00bd9110
};
struct IntArray { int* data; int size; };
struct BitField {
  unsigned* words; int numWords; int numBits;
  void resize(int n, int fill);                // 0x00bd9350
  void set(int i) { int k = i >> 5; words[k] |= 1 << (i & 31); }
};

// FUNCTION: 00a971a0
void Anim_MarkKeyframedBones(void* src, void* dst)
{
  MemberAccessor sa(src, "keyframedBones");
  MemberAccessor da(dst, "keyframedBones");
  IntArray* in = (IntArray*)sa.asRaw();
  BitField* bf = (BitField*)da.asRaw();
  int n = in->size;
  for (int i = 0; i < n; i++) {
    int b = in->data[i];
    if (b >= (bf->numBits & 0x7fffffff)) bf->resize(b + 1, 0);
    bf->set(b);
  }
}
