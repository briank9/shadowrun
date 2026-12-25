// STATUS: MATCH
// DOES: [Menus] Sets the byte at offset 0xb0 of the object to zero, copies 28 bytes from the given record (offset 0x44) to the object (offset 0xf0) and sets the byte at offset 0x1fd of the object to 1.
// FILLER: _ReadWriteBarrier() is a no-code knob: it keeps the two member copies apart.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Name10 { unsigned short w[5]; };
struct A18 { unsigned short w[9]; };
struct Sub { Name10 first; A18 second; };
struct State { char pad[0x44]; Sub sub; };
struct Owner { char pad[0xb0]; bool active; char pad2[0x3f]; Sub sub; char pad3[0x1fd - 0x10c]; bool dirty; void CopyStateFrom(const State&); };
// FUNCTION: 00455100
void Owner::CopyStateFrom(const State& s) {
    active = false; sub.first = s.sub.first; _ReadWriteBarrier(); sub.second = s.sub.second; dirty = true; // FILLER: see the header
}
