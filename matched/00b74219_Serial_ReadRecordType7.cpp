// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "Translation" of a fill: takes a vector (type 7) and marks the object as changed.
// NAME: XuiFill_SetPropTranslation
struct Vec3 {
    float x, y, z;
};

struct Record {
    int tag;
    Vec3 value;
};

struct Target {
    char pad[0x28];
    Vec3 position;
    char pad34[0x84 - 0x34];
    unsigned flags;
};

// FUNCTION: 00b74219
int __stdcall Serial_ReadRecordType7(void*, Target* target, const Record* record) {
    if (!target || record->tag != 7)
        return 0x80070057;
    Vec3 v;
    v.x = record->value.x;
    v.y = record->value.y;
    v.z = record->value.z;
    target->position = v;
    target->flags |= 2;
    return 0;
}
