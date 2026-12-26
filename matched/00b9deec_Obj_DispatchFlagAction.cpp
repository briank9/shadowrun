// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] The Delete key in an edit field: deletes the selection or the next character; with Shift it cuts the selection to the clipboard.
// NAME: XuiMultilineEdit_DeleteKey

void __stdcall Obj_CreateRecordFromRange(int value, int flag);

struct DispatchObj {
    char pad_0[0x20];
    int field_20;
    char pad_24[0x74];
    int field_98;
    int field_9c;
    int field_a0;

    void Obj_CreateRecordAndLink();
    void Clip_CopyRangeIfNonEmpty();
    int Obj_DispatchFlagAction(unsigned char flags);
};

// FUNCTION: 00b9deec
int DispatchObj::Obj_DispatchFlagAction(unsigned char flags)
{
    if (flags & 2) {
        Clip_CopyRangeIfNonEmpty();
    } else if (field_9c != field_a0) {
        Obj_CreateRecordAndLink();
    } else {
        if (field_98 >= field_20) {
            return 0;
        }
        Obj_CreateRecordFromRange(field_98, 1);
    }
    return 1;
}
