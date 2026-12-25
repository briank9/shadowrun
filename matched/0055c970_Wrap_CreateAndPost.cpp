// STATUS: MATCH
// NAME: Elemental::Snapshot::AddDrawCommand
// DOES: [Rendering] Creates a drawing command and adds it to the chosen drawing list of a snapshot.
// Wrap_CreateAndPost: builds a param list through the owner, then pushes the result into list[e] (fifth param).
struct Pusher { void PushBackPtr(int v); };
struct Owner {
  int pad_0[0x2e0 / 4];
  Pusher** m_list;                                     // +0x2e0
  int Build(int a, int b, int c, int d);
  void Wrap_CreateAndPost(int a, int b, int c, int d, int e);
};
// FUNCTION: 0055c970
void Owner::Wrap_CreateAndPost(int a, int b, int c, int d, int e) {
  int r = Build(a, b, c, d);
  m_list[e]->PushBackPtr(r);
}
