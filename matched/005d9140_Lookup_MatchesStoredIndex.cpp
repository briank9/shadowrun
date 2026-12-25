// STATUS: MATCH
// DOES: [AI] Returns whether the grid of the AI map with the number at offset 4 is found for the argument in the place at offset 0.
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
