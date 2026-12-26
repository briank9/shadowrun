// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Class_ResetHandleState (00b8d1eb) on the part at +0x04 of the object and frees the value at +0x04; used by Dtor_FreeMemberBufferAndMaybeFree and 2 more functions.
// Calls Inner::Release on the sub-object at +4 (or null when this is null), then frees its first dword.
void __stdcall Mem_Free(void* p);

struct Inner {
  void* buffer;
  void Release();
};

struct Obj {
  char pad_0[4];
  Inner inner;
  void FreeMemberBuffer();
};

// FUNCTION: 00b76649
void Obj::FreeMemberBuffer() {
  Inner* p = this ? &inner : 0;
  p->Release();
  Mem_Free(p->buffer);
}
