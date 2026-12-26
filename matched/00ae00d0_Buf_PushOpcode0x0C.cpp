// STATUS: MATCH
// DOES: [Physics] Building a free constraint: leaves only the turning around one axis free (command 12).
// NAME: hkConstraintConstructionKit_constrainToAngularDof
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
  int pad0;
  int bytes;
  int n8;
  int nc;
  char pad_10[0x1c - 0x10];
  IntArray ops;
  void AddRecord() { n8++; nc++; bytes += 0x30; }
};

struct Writer {
  int pad0;
  CmdBuf* buf;
  void PushOpcode0x0C(int v);
};

// FUNCTION: 00ae00d0
void Writer::PushOpcode0x0C(int v) {
  buf->ops.PushBack(0xc);
  buf->ops.PushBack(v);
  buf->AddRecord();
  buf->AddRecord();
}
