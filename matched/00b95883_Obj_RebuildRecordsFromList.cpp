// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Replaces all points of a figure.
// NAME: XuiFigure_SetPoints_00b95883
struct Record { int fields[7]; };
struct Vector {
    char data[0xc4];
    void ReleaseHandleAndZero();
    Record* AppendRecord(const Record&);
};
struct Obj {
    int pad;
    Vector records;
    unsigned flags;
    long Obj_RebuildRecordsFromList(const Record*, int);
};

// FUNCTION: 00b95883
long Obj::Obj_RebuildRecordsFromList(const Record* items, int count)
{
    flags |= 1;
    records.ReleaseHandleAndZero();
    for (int i = 0; i < count; ++i) {
        if (!records.AppendRecord(items[i]))
            return 0x8007000e;
    }
    flags &= ~4;
    return 0;
}
