// STATUS: MATCH
// FILLER: a compiler barrier before the loop and one no-code comparison on p at its end (this in ebp, p in edi)
// DOES: [Network] Reads or writes a list of connection entries, each preceded by a flag that says whether one more follows.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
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

// small by-value handle class around the stream pointer
struct StreamRef { Stream* p; operator Stream*() const { return p; } };
namespace sr {
struct WeaponUpdate {
    void ReadEntry(Stream* s, Netlib::DyconetConnectionIdentifier* id, int p); // 0x93cd60
    void vf0D(StreamRef s, int p);
};

// FUNCTION: 0093d100
void WeaponUpdate::vf0D(StreamRef s, int p)
{
    _ReadWriteBarrier();   // FILLER: this is copied before the two parameters are loaded
    for (;;) {
        char more = 0;
        Ser(s, &more);
        if (!more) break;
        Netlib::DyconetConnectionIdentifier id;
        ReadEntry(s, &id, p);
        PRI(p)   // FILLER: this in ebp, p in edi
    }
}
}
