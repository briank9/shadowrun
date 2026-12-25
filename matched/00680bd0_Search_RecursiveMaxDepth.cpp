// STATUS: MATCH
// DOES: [Teams] Tries all choices of players for a team and returns the best rating that is found.
struct Balance {
    int score(unsigned, int, int, unsigned*, int);
    int search(unsigned, int, int, int, unsigned*, unsigned, int);
};

// FUNCTION: 00680bd0
int Balance::search(unsigned n, int mode, int limit, int depth, unsigned* indices, unsigned start, int best) {
    if (depth == limit)
        return score(n, mode, depth, indices, best);
    for (unsigned i = start; i < n; ++i) {
        indices[depth] = i;
        int result = search(n, mode, limit, depth + 1, indices, i + 1, best);
        if (result > best)
            best = result;
    }
    return best;
}
