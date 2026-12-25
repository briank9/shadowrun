// STATUS: MATCH
// DOES: [Rendering] Returns the first value of a part of the split screen, chosen by the number of parts and the player.
struct Record { char pad[0x40]; float value; char rest[12]; };
struct Table {
    int data[4];
    Record* rows;
    float GetFloat50(int, int);
};
// FUNCTION: 007c2e20
float Table::GetFloat50(int n, int index) {
    int offsets[] = {0,1,3,6};
    if (index >= n) index = 0;
    return rows[offsets[n-1] + index].value;
}
