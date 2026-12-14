// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct Vec3 {
    float x, y, z;
};

struct Record {
    int tag;
    Vec3 value;
};

struct Target {
    char pad[0x34];
    Vec3 position;
    char pad40[0x84 - 0x40];
    unsigned flags;
};

// FUNCTION: 00b74261
int __stdcall Obj_CopyVec3IfTag7(void*, Target* target, const Record* record) {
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
