// STATUS: MATCH
// DOES: [Audio] Triggers a spoken line for an event, given by players instead of characters.
// NAME: sr::Dialogue::TriggerLineForPlayers
struct IdField { int Get(); };                   // 0x71ea70
struct Entity {
  char pad_0[0x11c];
  IdField id;
};

struct Dispatcher {
  void Dispatch(int a0, int id1, int id2, Entity* e1, Entity* e2, int a3, int a4, int a5,
                int a6, int a7, int a8, int a9, Entity* e10, int id10);   // 0x8aa690
  void BuildAndDispatch(int a0, Entity* e1, Entity* e2, int a3, int a4, int a5,
                        int a6, int a7, int a8, int a9, Entity* e10);
};

// FUNCTION: 008ab3f0
void Dispatcher::BuildAndDispatch(int a0, Entity* e1, Entity* e2, int a3, int a4, int a5,
                                  int a6, int a7, int a8, int a9, Entity* e10)
{
  int id1 = 0;
  int id2 = 0;
  int id10 = 0;
  if (e1) id1 = e1->id.Get();
  if (e2) id2 = e2->id.Get();
  if (e10) id10 = e10->id.Get();
  Dispatch(a0, id1, id2, e1, e2, a3, a4, a5, a6, a7, a8, a9, e10, id10);
}
