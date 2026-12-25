// STATUS: MATCH
// NAME: sr::FireObeyCommand::IsDone
// DOES: [AI] Returns whether the order to shoot is done: its time is over.
struct A { char pad[0x30]; double d; };
struct B { char pad[0x48]; float f; };
namespace sr {
struct FireObeyCommand {
  char pad[0x10]; float thr;
  int vf10(A* a, B* b);
};
}
// FUNCTION: 00832790
int sr::FireObeyCommand::vf10(A* a, B* b) {
  float t = (float)a->d - b->f;
  if (thr <= t) return 1;
  return 0;
}