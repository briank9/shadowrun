// STATUS: MATCH
// NAME: CStats::SortTeams
// DOES: [Menus] Sorts the player records of both teams for the statistics screen.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>

struct Record { int v[0x150 / 4]; };
bool CompareRecords(const Record&, const Record&);  // 0x441af0

struct CStats {
    char pad[0x60];
    std::vector<Record> records[2];
    void Class_SortTwoRecordRanges();
};

// FUNCTION: 00444630
void CStats::Class_SortTwoRecordRanges() {
    for (int i = 0; i < 2; ++i)
        std::sort(records[i].begin(), records[i].end(), CompareRecords);
}
