// FLAGS: /O1 /Gy
// STATUS: MATCH (unlisted_4602: /O1 inc form in the 0xb7 region)
// FUNCTION: 00b76084
struct FirstNonZeroTable {
    unsigned int d[27];
    unsigned int First();
};
unsigned int FirstNonZeroTable::First()
{
    for (int i = 0; i < 27; i++) {
        if (d[i] != 0) return d[i];
    }
    return 0;
}
