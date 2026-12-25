// STATUS: MATCH
// DOES: [Menus] Sorts the player records of both teams for the scoreboard.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>

struct Record { int v[0x150 / 4]; };
bool CompareRecords(const Record&, const Record&);  // 0x44ec90

struct CSRScoreBoard {
    char pad[0x80];
    std::vector<Record> records[2];
    void SortTwoRecordRanges();
};

// FUNCTION: 0044f4d0
void CSRScoreBoard::SortTwoRecordRanges() {
    for (int i = 0; i < 2; ++i)
        std::sort(records[i].begin(), records[i].end(), CompareRecords);
}
