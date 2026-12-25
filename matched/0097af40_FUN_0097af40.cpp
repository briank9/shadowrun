// STATUS: MATCH
// DOES: [Camera] Sets the kind at offset 8 to 2 and stores a reference to an object at offset 0x10, or none.
// FUNCTION: 0097af40
struct Obj_97af40 { int pad[2]; int f8; int g; int f10; void SetB(const int* p); };
void Obj_97af40::SetB(const int* p) {
  f8 = 2;
  if (p != 0) { f10 = p[1]; return; }
  f10 = 0;
}
