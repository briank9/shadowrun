// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Registry_MarkEntryLocked (00b8551d) with the value at +0x00 of the object and 1 and returns 0; used by Xui_DispatchTypeHandler.
// Wrap_MarkEntryLocked: __thiscall with one (unused) stack arg; calls Registry_MarkEntryLocked(this->field_0, 1)
// (stdcall, callee pops) and returns 0.
void __stdcall Registry_MarkEntryLocked(int, int);

struct EntryWrap {
  int field_0;
  int Wrap_MarkEntryLocked(int);
};

// FUNCTION: 00b9be86
int EntryWrap::Wrap_MarkEntryLocked(int) {
  Registry_MarkEntryLocked(field_0, 1);
  return 0;
}
