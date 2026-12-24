// STATUS: MATCH
// DOES: [Magic] Loads the settings of the Teleport magic (number 1) from the game data.
// NAME: sr::Teleport::Model::Load
struct Table;
extern Table* DAT_01957ca8;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };
struct Pair8 { int a; int b; };

struct Vec3 { float x, y, z; };
void ReadVecArray(Stream*, Pair8*);

namespace sr {
struct MagicModel {
    virtual void vf00();
    virtual void vf01(Stream*, const Id&, Ctx*);
    char pad04[0xf4];
};
struct TeleportModel : MagicModel {
    Pair8 f_f8, f_100, f_108;
    float f_110, f_114, f_118, f_11c, f_120, f_124;
    Pair8 f_128, f_130, f_138, f_140;
    int f_148;
    Pair8 f_14c, f_154, f_15c, f_164;
    Vec3 f_16c, f_178;
    bool f_184;
    virtual void vf01(Stream*, const Id&, Ctx*);
};

// FUNCTION: 007e34d0
void TeleportModel::vf01(Stream* s, const Id& id, Ctx* c) {
    MagicModel::vf01(s, Id(id, DAT_01957ca8), c);
    if (c->count <= 0) {
        s->Read(&f_110, 4);
        s->Read(&f_11c, 4);
        s->Read(&f_118, 4);
        s->Read(&f_114, 4);
        s->Read(&f_120, 4);
        s->Read(&f_124, 4);
        s->Read(&f_128, 8);
        s->Read(&f_130, 8);
        s->Read(&f_138, 8);
        s->Read(&f_f8, 8);
        s->Read(&f_100, 8);
        s->Read(&f_148, 4);
        s->Read(&f_14c, 8);
        s->Read(&f_140, 8);
        s->Read(&f_184, 1);
        s->Read(&f_154, 8);
        s->Read(&f_15c, 8);
        if ((id.v & 0xfff00000) < 0x300000) {
            int old;
            s->Read(&old, 4);
            s->Read(&old, 4);
            s->Read(&old, 4);
            s->Read(&old, 4);
        }
        if ((id.v & 0xfff00000) >= 0x300000) {
            ReadVecArray(s, &f_164);
            s->Read(&f_16c, 12);
            s->Read(&f_178, 12);
        }
    }
}
}
