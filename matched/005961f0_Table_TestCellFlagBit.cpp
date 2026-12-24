// STATUS: MATCH
// DOES: [AI] Returns whether a map cell carries a certain mark.
// NAME: gaia::AIMap::Data::IsCellMarked
struct Key { int type, row, column, slot, bit; };
struct Row {
    char pad[32];
    short* indices;
    char tail[28];
};
struct Group { Row* rows; int size; };
struct Cell { short id; unsigned short flags; char pad[52]; };
struct Record { Cell cells[16]; int status; };
struct Table {
    char pad[0x18];
    Record* records;
    char gap[0x30 - 0x1c];
    Group groups[2];
    bool test(const Key&);
};

// FUNCTION: 005961f0
bool Table::test(const Key& key) {
    if (key.row == -1)
        return false;
    int group = key.type == 1 || key.type == 4 || key.type == 3;
    int index = groups[group].rows[key.row].indices[key.column];
    return (records[index].cells[key.slot].flags & (1 << key.bit)) != 0;
}
