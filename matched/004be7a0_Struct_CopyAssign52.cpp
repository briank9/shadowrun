// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Copies an event record of a pose.
// NAME: PoseEvent_Copy
struct Record {
    float values[8];
    unsigned fields[6];
    Record& operator=(const Record&);
};

// FUNCTION: 004be7a0
Record& Record::operator=(const Record& r) {
    values[0] = r.values[0];
    values[1] = r.values[1];
    values[2] = r.values[2];
    values[3] = r.values[3];
    values[4] = r.values[4];
    values[5] = r.values[5];
    values[6] = r.values[6];
    values[7] = r.values[7];
    fields[0] = r.fields[0];
    fields[1] = r.fields[1];
    fields[2] = r.fields[2];
    fields[3] = r.fields[3];
    fields[4] = r.fields[4];
    fields[5] = r.fields[5];
    return *this;
}
