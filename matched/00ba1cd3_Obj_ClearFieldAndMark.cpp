// STATUS: MATCH
// FLAGS: /O1 /Gy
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
