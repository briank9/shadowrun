// STATUS: MATCH
// DOES: [HUD] Returns whether the chosen entry of the wheel has a value at offset 0x24 of its table entry that is not -1; false when the wheel is not shown or nothing is chosen.
struct TabEntry48 { char* base; char pad_4[44]; };
extern TabEntry48 DAT_011062c4[];
struct SlotObjB {
  char pad_0[0xc];
  unsigned char flag;
  char pad_d[0xb0 - 0xd];
  int tabIdx;
  int slotIdx;
  bool HasValidSlot();
};
// FUNCTION: 0x0090e060
bool SlotObjB::HasValidSlot() {
  if (flag == 0) return false;
  if (slotIdx == -1) return false;
  unsigned char r = 0;
  r = *(int*)(DAT_011062c4[tabIdx].base + slotIdx * 0x30 + 0x24) != -1;
  return r != 0;
}
