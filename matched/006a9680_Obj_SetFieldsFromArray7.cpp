// STATUS: MATCH
// DOES: [AI] Fills the shared message that tells characters about a sound they heard (message kind 15).
// NAME: HeardSoundMessage_FillShared
struct Fields {
    int id;
    float x, y, z;
    int field10, field14;
    float field18;

    Fields& operator=(const Fields& other) {
        id = other.id;
        x = other.x;
        y = other.y;
        z = other.z;
        field10 = other.field10;
        field14 = other.field14;
        field18 = other.field18;
        return *this;
    }
};

struct Record {
    int field0, type, field8, fieldC;
    Fields fields;
};
extern Record* g_record;

// FUNCTION: 006a9680
void Obj_SetFieldsFromArray7(const Fields& src, int a, int b) {
    Record* record = g_record;
    record->type = 15;
    record->field8 = a;
    record->fieldC = b;
    record->fields = src;
}
