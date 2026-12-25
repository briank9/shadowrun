// STATUS: MATCH
// DOES: [Physics] Copies 15 values of a 51-byte record from the given record to the object and returns the object; used by Havok::RigidBodyGlue::ResizeContacts and Havok::RigidBodyGlue::RigidBodyGlue.
struct Record {
    unsigned short id;
    float x, y;
    unsigned a, b, c;
    float x1, y1, z1;
    float x2, y2, z2;
    unsigned char first, second, third;
    Record(const Record&);
};

// FUNCTION: 00615950
Record::Record(const Record& r)
    : id(r.id), x(r.x), y(r.y), a(r.a), b(r.b), c(r.c),
      x1(r.x1), y1(r.y1), z1(r.z1), x2(r.x2), y2(r.y2), z2(r.z2),
      first(r.first), second(r.second), third(r.third) {
}
