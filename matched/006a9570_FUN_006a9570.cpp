// STATUS: 94.4% partial: fieldC/field8 store order (original stores arg3 to +0xc before arg2 to +0x8)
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
    fieldC = b;
    field8 = a;
    fields = src;
    return this;
}
