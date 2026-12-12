// STATUS: MATCH
struct Edge {
    int to, from;
};
struct Graph {
    char pad[0x110];
    unsigned masks[(0x1CE4 - 0x110) / 4];
    Edge* edges;
    int count;
    void propagate(int to, int from, int depth);
};

// FUNCTION: 00a90720
void Graph::propagate(int to, int from, int depth) {
    masks[to] |= masks[from];
    for (int i = 0; i < count; ++i) {
        Edge& edge = edges[i];
        if (edge.from == to)
            propagate(edge.to, edge.from, depth + 1);
    }
}
