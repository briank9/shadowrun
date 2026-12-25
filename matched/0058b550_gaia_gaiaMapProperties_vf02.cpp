// STATUS: MATCH
// DOES: [Data] Saves an object to a stream: runs the common save step and then, if the version allows it, saves the part at offset 0xc.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Arc;
struct Data { char pad0[0xc]; int f0c; };
struct Sub { void SerializeState(Arc* a); };
namespace Adept {
struct AI_RoomData {
  void WriteSizeWord(Arc* a, Data* d);
  char pad0[0xc];
  Sub sub;
  void vf02(Arc* a, Data* d);
};
}

// FUNCTION: 0058b550
void Adept::AI_RoomData::vf02(Arc* a, Data* d) {
  WriteSizeWord(a, d);
  if (d->f0c <= 0) sub.SerializeState(a);
}
