// STATUS: 92.8% this/p register swap (original: this=ebp, p=edi; ours p=ebp, this=edi), rest identical
struct Stream {
    int x; int mode;
    void Read(char* v);            // 0x65cca0
    void Write(char* v);           // 0x65cc60
};
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }

namespace Netlib {
struct Bitstream {
  char pad_0[0x14];
  void SetFlagOne4();   // 0x65d1c0
  ~Bitstream();         // 0x65df80
};
struct DyconetConnectionIdentifier {
  int a0, a4;
  Bitstream bs;
  char rest[0xe8 - 0x1c];
  DyconetConnectionIdentifier();
  ~DyconetConnectionIdentifier() { bs.SetFlagOne4(); }
};
}

namespace sr {
struct WeaponUpdate {
    void ReadEntry(Stream* s, Netlib::DyconetConnectionIdentifier* id, int p); // 0x93cd60
    void vf0D(Stream* s, int p);
};

// FUNCTION: 0093d100
void WeaponUpdate::vf0D(Stream* s, int p)
{
    for (;;) {
        char more = 0;
        Ser(s, &more);
        if (!more) break;
        Netlib::DyconetConnectionIdentifier id;
        ReadEntry(s, &id, p);
    }
}
}
