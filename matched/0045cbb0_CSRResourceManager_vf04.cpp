// STATUS: MATCH
// DOES: [Menus] Sets the user count of the resource loader to 1 and refuses a second argument that is not null (error 0x80004001, not made).
// CSRResourceManager::vf04: virtual thiscall (ret 8). Sets the first stack-arg object's field at +4 to 1, then returns
// E_FAIL-like 0x80004001 when the second arg is nonzero, else 0.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct ResourceSlot {
  char pad_0[0x4];
  int field_04;
};

struct CSRResourceManager {
  virtual unsigned vf04(ResourceSlot* slot, int flag);
};

// FUNCTION: 0045cbb0
unsigned CSRResourceManager::vf04(ResourceSlot* slot, int flag) {
  slot->field_04 = 1;
  return flag != 0 ? 0x80004001u : 0u;
}
