// STATUS: MATCH
// DOES: [Camera] Sets the size and the viewing values for one part of a divided screen.
// NAME: Elemental::RenderTargetManager::SetView
struct Entry50 {
  char pad_0[0x18];
  int f18;
  int f1c;
  int f20;
  int f24;
  char pad_28[0xc];
  float f34;
  char pad_38[4];
  float f3c;
  char pad_40[0x10];
};

struct Table50 {
  char pad_0[0x10];
  Entry50* entries;
  void SetEntry50(int row, int col, int a, int b, float c, float d);
};

// FUNCTION: 0053ab50
void Table50::SetEntry50(int row, int col, int a, int b, float c, float d)
{
  int base[4] = { 0, 1, 3, 6 };
  if (col >= row) col = 0;
  int i = base[row - 1] + col;
  i[entries].f18 = 0;
  i[entries].f1c = 0;
  i[entries].f24 = b;
  i[entries].f20 = a;
  i[entries].f34 = c;
  i[entries].f3c = d;
}
