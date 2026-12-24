// STATUS: MATCH (source store order field8 then fieldC)
// DOES: [Core] Probably: fills a message about something that happened at a place, such as a sound.
// NAME: PlaceMessage_Fill_006a9570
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
    Record* Init(int t, int a, int b, const Fields& src);
};
// FUNCTION: 006a9570
Record* Record::Init(int t, int a, int b, const Fields& src) {
    type = t;
    field8 = a;
    fieldC = b;
    fields = src;
    return this;
}
