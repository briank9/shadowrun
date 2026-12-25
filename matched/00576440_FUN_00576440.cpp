// STATUS: MATCH
// DOES: [Rendering] Creates the index buffer of a shape from its loaded data and gives the table entry of the job free.
struct Big2 { char pad[0xe0]; int r; };
struct Node1 { int f0; int f4; int f8; int fc; Big2* f10; };
struct Wrap2 {
  Node1* n;
  void Fin();
};
int F5_576440(int a, char* b, char* c, int d, int e);
// FUNCTION: 00576440
int FUN_00576440(Wrap2* w) {
  Node1* n = w->n;
  Big2* esi = n->f10;
  esi->r = F5_576440(n->f8, (char*)esi + 0xe6, (char*)esi + 0xe8, 8, 1);
  w->Fin();
  return 0;
}
