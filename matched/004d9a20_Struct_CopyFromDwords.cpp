// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Effects] Copies an entry of the queue of waiting decals.
// NAME: DecalQueue_CopyEntry
struct Record {
    float values[12];
    unsigned fields[2];
    Record& operator=(const Record&);
};

// FUNCTION: 004d9a20
Record& Record::operator=(const Record& r) {
    values[0] = r.values[0];
    values[1] = r.values[1];
    values[2] = r.values[2];
    values[3] = r.values[3];
    values[4] = r.values[4];
    values[5] = r.values[5];
    values[6] = r.values[6];
    values[7] = r.values[7];
    values[8] = r.values[8];
    values[9] = r.values[9];
    values[10] = r.values[10];
    values[11] = r.values[11];
    fields[0] = r.fields[0];
    fields[1] = r.fields[1];
    return *this;
}
