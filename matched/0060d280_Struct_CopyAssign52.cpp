// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the entry of one ray of a group of rays.
// NAME: Havok::GroupRayCaster::Ray::CopyFrom
struct Record {
    float values[8];
    unsigned char b20;
    char pad21[3];
    unsigned f24;
    char pad28[8];
    unsigned f30;
    unsigned f34;
    unsigned f38;
    Record& operator=(const Record&);
};
// FUNCTION: 0060d280
Record& Record::operator=(const Record& r) {
    values[0] = r.values[0];
    values[1] = r.values[1];
    values[2] = r.values[2];
    values[3] = r.values[3];
    values[4] = r.values[4];
    values[5] = r.values[5];
    values[6] = r.values[6];
    values[7] = r.values[7];
    b20 = r.b20;
    f24 = r.f24;
    f30 = r.f30;
    f34 = r.f34;
    f38 = r.f38;
    return *this;
}
