// STATUS: MATCH
int Hull_FindContainingIndex(int a, int b);

struct Lookup {
    int stored;
    int second;
    bool MatchesStoredIndex(int p);
};

// FUNCTION: 005d9140
bool Lookup::MatchesStoredIndex(int p)
{
    int r = Hull_FindContainingIndex(p, second);
    return r == stored;
}
