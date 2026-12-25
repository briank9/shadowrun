// STATUS: MATCH
// DOES: [Core] Returns the address of the part at offset 0x9a8 of the object; used by sr::Minion::AddObject and Log_BipedWeaponSlot.
// FLAGS: /O2 /Gy /EHsc
// Obj_GetSubobject0x9A8: __thiscall-style getter (this in ecx) returning this + 0x9a8 (lea eax, [ecx+0x9a8]).

struct Obj {
  char* Obj_GetSubobject0x9A8();
};

// FUNCTION: 007a9710
char* Obj::Obj_GetSubobject0x9A8() {
  return (char*)this + 0x9a8;
}
