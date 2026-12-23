// STATUS: 96.6% one instruction left: mov ebp,ecx (this) sits before the two argument loads in the original, between them here
// NOTE: the unused comparison on p and _ReadWriteBarrier are no-code knobs that give this=ebp, p=edi.
// DOES: [Network] Reads or writes a list of connection entries, each preceded by a flag that says whether one more follows.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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
    _ReadWriteBarrier();
    for (;;) {
        char more = 0;
        Ser(s, &more);
        if (!more) break;
        Netlib::DyconetConnectionIdentifier id;
        ReadEntry(s, &id, p);
 if ((int)p > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
    }
}
}
