// STATUS: MATCH
// DOES: [AI] Finds the best cell of an area for a node: the one with the most cells of its zone around it.
// NAME: gaia::AIMap::Area::FindNodeCell
struct Tgt;
extern Tgt g_tgt;

void __cdecl Table_LookupPairByIndex(int i, int* a, int* b);
void __cdecl Global_CopyDwordPair(int k, int* a, int* b);
int __cdecl Table_Get4x4Entry(int x, int y);

static inline bool InRange(int v)
{
    if (v >= 4) return false;
    if (v < 0) return false;
    return true;
}

struct Cell {
    char pad_0[0x38];
    bool Check(int a, int b, Tgt* t);
    int Search(int a);
};

struct Board {
    Cell cells[16];
    int Resolve(int a, Tgt* t);
    __forceinline int Count(int idx, int a)
    {
        int n = 0;
        for (int j = 0; j < 16; j++) {
            if (cells[idx].Check(j, a, &g_tgt))
                n++;
        }
        return n;
    }
    int Dispatch(int a, int* out);
};

// FUNCTION: 005e7d30
int Board::Dispatch(int a, int* out)
{
    if (Resolve(a, &g_tgt) == -1)
        return -1;
    *out = -1;
    int best = 0;
    int bestIdx = -1;
    for (int i = 0; i < 16; i++) {
        int score = 0;
        if (cells[i].Check(0x10, 0xff3, &g_tgt)) {
            switch (i) {
            case 0: case 3: case 0xc: case 0xf:
                break;
            case 1: case 2: case 4: case 7: case 8: case 0xb: case 0xd: case 0xe:
                score = 4;
                break;
            default:
                score = 8;
            }
            int a0, a1;
            Table_LookupPairByIndex(i, &a0, &a1);
            for (int k = 0; k < 9; k++) {
                int c0, c1;
                Global_CopyDwordPair(k, &c0, &c1);
                int x = a0 + c0;
                if (InRange(x)) {
                    int y = a1 + c1;
                    if (InRange(y)) {
                        int n = Count(Table_Get4x4Entry(x, y), a);
                        score += n;
                        if (k == 8)
                            score += n;
                    }
                }
            }
            if (score > best) {
                best = score;
                bestIdx = i;
            }
        }
    }
    if (bestIdx == -1)
        return -1;
    *out = cells[bestIdx].Search(a);
    if (*out == -1)
        return -1;
    return bestIdx;
}
