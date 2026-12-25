// STATUS: MATCH
// DOES: [Menus] Registers an additional font for the menus from five values.
struct Packed5 {
  int a;
  int b;
  int c;
  float d;
  int e;
};
void __stdcall Registry_AddEntryChecked(Packed5* p, int flag);

// FUNCTION: 004091d0
void __stdcall Registry_AddFivePacked(int p1, int p2, int p3, float p4, int p5) {
  Packed5 f = {p1, p2, p3, p4, p5};
  Registry_AddEntryChecked(&f, 0);
}
