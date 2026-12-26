// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Clears +0x0c of the object, calls Registry_MarkEntryLocked (00b8551d) with the value at +0x00 and 1 and returns 0; used by Msg_DispatchCode.
int __stdcall Registry_MarkEntryLocked(int id, int flag);
struct Obj_ClearFieldAndMark_Obj {
    int field_0;
    char pad_4[0xc - 4];
    int field_c;
    int Obj_ClearFieldAndMark(int unused);
};
// FUNCTION: 00ba1cd3
int Obj_ClearFieldAndMark_Obj::Obj_ClearFieldAndMark(int unused)
{
    this->field_c = 0;
    Registry_MarkEntryLocked(this->field_0, 1);
    return 0;
}
