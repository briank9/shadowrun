// STATUS: MATCH
// DOES: [Physics] Building a free constraint: adds a call to a changing object with a value (command 24).
// NAME: hkConstraintConstructionKit_addModifier_00ae0be0
extern "C" void __cdecl Buffer_GrowDoubleCopy(void* buf, int elemSize);

struct IntArray {
  int* data;
  int count;
  int cap;
  void PushBack(int v) {
    if (count == (cap & 0x3fffffff)) Buffer_GrowDoubleCopy(this, 4);
    data[count] = v;
    count++;
  }
};

struct CmdBuf {
  char pad_0[0x1c];
  IntArray ops;
  IntArray args;
};

struct Writer {
  int pad0;
  CmdBuf* buf;
  void PushOpcode0x18Pair(int a, int b);
};

// FUNCTION: 00ae0be0
void Writer::PushOpcode0x18Pair(int a, int b) {
  buf->ops.PushBack(0x18);
  buf->args.PushBack(a);
  buf->ops.PushBack(b);
}
