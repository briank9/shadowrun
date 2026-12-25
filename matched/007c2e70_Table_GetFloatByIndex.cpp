// STATUS: MATCH
// DOES: [Rendering] Returns the second value of a part of the split screen, chosen by the number of parts and the player.
struct Record { char pad[0x44]; float value; char rest[8]; };
struct Table {
    int data[4];
    Record* rows;
    float GetFloatByIndex(int, int);
};
// FUNCTION: 007c2e70
float Table::GetFloatByIndex(int n, int index) {
    int offsets[] = {0,1,3,6};
    if (index >= n) index = 0;
    return rows[offsets[n-1] + index].value;
}
