// STATUS: MATCH
// DOES: [Physics] Sets the material number of a shape (0xffff means none) for one of its parts, or for all parts when the number is -1 or -2.
// FILLER: the if/else with two _ReadWriteBarrier() emits no code; it uses the bit mask before the store, so both branches keep one shared shift
// FUNCTION: 00519860
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned char u8; typedef unsigned short u16;
struct Object { char pad[0x168]; u16 value; u8 flags; void setSlot(u16, int); };
__forceinline void SetBit(u8& f, int i) { u8 m = 1; m <<= i; f |= m; } __forceinline void ClrBit(u8& f, int i) { u8 m = 1; m <<= i; f &= ~m; }
void Object::setSlot(u16 next, int index) {
    if (index != -1 && index != -2) {
      u16 n = next;
      if (n == 0xFFFF) { u8 m = (u8)(1 << index);  flags |= m; } else { u8 m = (u8)(1 << index); if ((int)(m) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); value = n; flags &= ~m; } return; // FILLER: see the header
    }
    if (next == 0xFFFF) flags = 0xFF; else { flags = 0; value = next; }
}
