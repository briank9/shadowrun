// STATUS: MATCH
// DOES: [Loading] Loads the common part of an object that is fixed to another one.
// NAME: Elemental::Child::Load
// Serialization (vf01-style): base load with the id mapped through the binary table, then for old records
// rebuilds two matrices from the one at +0x90 and copies 11 floats +0x40..+0x68 to +0x120..+0x148.
struct Stream;
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* DAT_01279b34;

struct Mat3x4 {
  float m[12];
  void CopyFromBlock(Mat3x4* src);   // 0x00514b80
};

struct ObjBase {
  void Load(Stream* s, int id, Header* h);   // 0x00545280
  char pad_0[0x40];
};

struct Obj : ObjBase {
  float f40[11];       // +0x40
  char pad_6c[0x24];
  Mat3x4 m90;          // +0x90
  Mat3x4 mc0;          // +0xc0
  Mat3x4 mf0;          // +0xf0
  float f120[11];      // +0x120
  void Load(Stream* s, int id, Header* h);
};

// FUNCTION: 00565a20
void Obj::Load(Stream* s, int id, Header* h) {
  Finder f;
  ObjBase::Load(s, f.Table_FindIndexBinary(id, DAT_01279b34), h);
  if (h->version <= 0) {
    mf0.CopyFromBlock(&m90);
    mc0.CopyFromBlock(&m90);
    f120[0] = f40[0];
    f120[1] = f40[1];
    f120[2] = f40[2];
    f120[3] = f40[3];
    f120[4] = f40[4];
    f120[5] = f40[5];
    f120[6] = f40[6];
    f120[7] = f40[7];
    f120[8] = f40[8];
    f120[9] = f40[9];
    f120[10] = f40[10];
  }
}
