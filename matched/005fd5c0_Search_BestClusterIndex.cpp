// STATUS: MATCH
// DOES: [AI] Finds the cell of a zone that has the most cells of the same zone around it.
// NAME: gaia::AIMap::Block::FindInnerCell
extern int DAT_01279e9c;
void Table_LookupPair8(int idx, int* x, int* y);
void Global_CopyDwordPair(int idx, int* x, int* y);
int Table_Lookup2DDword(int x, int y);

struct Search {
    bool CheckFlagsForTarget(int idx, int target, void* g);
    int BestClusterIndex(int target);
};

// FUNCTION: 005fd5c0
int Search::BestClusterIndex(int target)
{
    int best = 0;
    int bestIdx = -1;
    for (int i = 0; i < 16; i++) {
        if (CheckFlagsForTarget(i, target, &DAT_01279e9c)) {
            int bx, cx, by, cy;
            int cnt = 0;
            Table_LookupPair8(i, &bx, &by);
            for (int j = 0; j < 9; j++) {
                Global_CopyDwordPair(j, &cx, &cy);
                if (cx + bx < 4 && cx + bx >= 0 && cy + by < 4 && cy + by >= 0) {
                    int v = Table_Lookup2DDword(cx + bx, cy + by);
                    if (CheckFlagsForTarget(v, target, &DAT_01279e9c)) {
                        cnt++;
                        if (j == 8) cnt += 3;
                    }
                }
            }
            if (cnt > best) {
                best = cnt;
                bestIdx = i;
            }
        }
    }
    return bestIdx;
}
