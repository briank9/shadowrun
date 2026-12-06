// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// Obj_GetSubobject0x9A8: __thiscall-style getter (this in ecx) returning this + 0x9a8 (lea eax, [ecx+0x9a8]).

struct Obj {
  char* Obj_GetSubobject0x9A8();
};

// FUNCTION: 007a9710
char* Obj::Obj_GetSubobject0x9A8() {
  return (char*)this + 0x9a8;
}
