// STATUS: MATCH
// NAME: sr::srGameTypeSP::RespawnPlayer
// DOES: [Game modes] Calls virtual function 83 (table offset 0x14c) of the given object; does nothing when the argument is null; virtual function 28 (RespawnPlayer) of sr::srGameTypeSP.
// Stdcall with one stack arg (object pointer): when non-null, calls its virtual slot 0x14c/4 (= 0x53) with the object as this.
typedef void (__thiscall *VirtFn)(void* self);

// FUNCTION: 008b8620
void __stdcall vf1C(void* obj) {
  if (obj != 0) {
    void** vtable = *(void***)obj;
    ((VirtFn)vtable[0x14c / 4])(obj);
  }
}
