// STATUS: MATCH
// DOES: [Particles] Returns the object that the reference at offset 0x16c points to, or null while the bit 0x100 at offset 0x28 is clear; virtual function 89 of PixelStorm::Event.
namespace PixelStorm {
struct Resolver {
  int Handle_ResolveSelfC();
};
struct Event {
  char pad_0[0x28];
  unsigned int flags;
  int vf59();
};
}

// FUNCTION: 006a5a50
int PixelStorm::Event::vf59() {
  if (((unsigned char)(flags >> 8) & 1) != 0) {
    PixelStorm::Resolver* r = (PixelStorm::Resolver*)((char*)this + 0x16c);
    return r->Handle_ResolveSelfC();
  }
  return 0;
}
