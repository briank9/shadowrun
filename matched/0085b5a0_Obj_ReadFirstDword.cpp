// STATUS: MATCH
// DOES: [Network] Returns the first 32-bit value of the object.
// Obj_ReadFirstDword: __thiscall, returns the first dword of the object (mov eax, [ecx]; ret).
// FLAGS: /O2 /Gy
struct Obj {
  int first_dword;
  int ReadFirstDword();
};

// FUNCTION: 0085b5a0
int Obj::ReadFirstDword() {
  return first_dword;
}
