// STATUS: MATCH
// DOES: [Animation] Picks the bones that a shape uses out of all bones of a model and hands their matrices to the shader.
// NAME: Elemental::IndexedPrimitive::AddBoneMatrices
struct Mat3x4 {
  int m[12];
  Mat3x4* CopyFromBlock(const Mat3x4* o);
};
struct Table;
struct TableIndex {
  void Compute(Table* t, Mat3x4** out);
};
struct Registry {
  int Register(Table* t, int a, Mat3x4** out, int count);
};
struct Finder {
  TableIndex* Find(Table* t, int key);
};

namespace Elemental {
struct PatchPrimitive {
    char pad_0[0x104];
    int* field_104;
    int field_108;
    int Count() const { return field_108; }
    bool vf19(Table* t, Registry* reg, Mat3x4* out);
};

// FUNCTION: 00576e80
bool PatchPrimitive::vf19(Table* t, Registry* reg, Mat3x4* out)
{
    TableIndex* e = ((Finder*)out)->Find(t, 0x12);
    if (e != 0) {
        Mat3x4* src;
        e->Compute(t, &src);
        if (reg->Register(t, 0, &out, Count()) != 0) {
            for (int i = 0; i < Count(); i++)
                out[i].CopyFromBlock(&src[field_104[i]]);
            return true;
        }
    }
    return false;
}
}
