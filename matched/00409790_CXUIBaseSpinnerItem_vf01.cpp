// STATUS: MATCH
// FLAGS: /O2 /Gy
struct XEvent { int f0; int type; char data[8]; int f10; };
struct Item { int Forward1(XEvent* e); int Call2(int a, void* b); int vf01(XEvent* e); };
// FUNCTION: 00409790
int Item::vf01(XEvent* e) {
  if (e->type == 0x802) return Forward1(e); if (e->type == 0xb) { int a = e->f10; return Call2(a, e->data); } return 0;
}
