// STATUS: 65.6% Record setup uses eax instead of edx for zero fields
struct Vec3 {
    float x, y, z;
};
struct Record {
    float x, y, z;
    bool flag, active;
    int handle;
    double begin, end;
    int index;
    Record(const Vec3& p, bool value)
        : x(p.x), y(p.y), z(p.z), active(false), handle(0), begin(0), index(0) { flag = value; end = 0; }
};
struct RecordVector { void push_back(const Record&); };
struct Object {
    char data[0x38c];
    RecordVector records;
    void pushRecordFlag(const Vec3&, bool);
};

// FUNCTION: 0084bc10
void Object::pushRecordFlag(const Vec3& p, bool value) {
    records.push_back(Record(p, value));
}
