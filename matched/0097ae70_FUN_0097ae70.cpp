// STATUS: MATCH
// DOES: [Camera] Sets the kind at offset 8 to 1 and stores a reference to an object at offset 0xc, or none.
// FUNCTION: 0097ae70
struct Obj_97ae70 { int pad[2]; int f8; int fc; void SetA(const int* p); };
void Obj_97ae70::SetA(const int* p) {
  f8 = 1;
  if (p != 0) { fc = p[1]; return; }
  fc = 0;
}
