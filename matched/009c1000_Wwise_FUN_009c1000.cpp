// STATUS: MATCH
// DOES: [Audio] Stores the second argument at +0x00 of the object and calls Wwise::LayerAssoc_Attach (009c0c20) with the first argument.
// NAME: Wwise_Obj_StoreValues_009c1000
// thiscall with two stack args: stores the second into *this, then calls the member Init(first) (ecx still this).
struct Snd {
  int f_0;
  void Init(int a);
  void Wrap(int a, int b);
};

// FUNCTION: 009c1000
void Snd::Wrap(int a, int b) {
  f_0 = b;
  Init(a);
}
