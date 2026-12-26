// STATUS: MATCH
// DOES: [Animation] Updates an old Havok file: turns the list of lower body bones into marks in a bit list of keyframed bones.
// NAME: hkVersion_LowerBodyBonesToMask
struct ShortArray { short* data; int size; };
struct BitField {
  unsigned* words;
  int size;
  int cap;
  void Resize(int n, int fill);
  __forceinline void Set(int b) {
    if (b >= (cap & 0x7fffffff)) Resize(b + 1, 0);
    int w = b >> 5; words[w] |= 1 << (b & 0x1f);
  }
};
struct Node;
struct XmlChild {
  int a, b;
  XmlChild(Node* n, const char* name);
  void* Get();
};

// FUNCTION: 00a97100
void __cdecl Anim_BuildBoneBitmask(Node* lower, Node* keyframed)
{
  XmlChild c1(lower, "lowerBodyBones");
  XmlChild c2(keyframed, "keyframedBones");
  ShortArray* bones = (ShortArray*)c1.Get();
  BitField* bits = (BitField*)c2.Get();
  int n = bones->size;
  for (int i = 0; i < n; i++) {
    int b = bones->data[i];
    bits->Set(b);
  }
}
