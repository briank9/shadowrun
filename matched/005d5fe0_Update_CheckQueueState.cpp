// STATUS: MATCH
// DOES: [AI] Searches a path in pieces: from the start to the first node, along the nodes, and to the goal.
// NAME: gaia::AIMap::PathFinder::FindPieces
struct Path { char data[0xb4]; };
struct Planner { int check(Path*); };
struct Entry { int data[9]; };
struct Vector {
    Entry *first, *last, *end;
    int size() const { return first == 0 ? 0 : last - first; }
};
struct Update {
    char pad0[0xb4];
    Path path;
    char pad1[0x500 - 0x168];
    Planner planner;
    char pad2[0xe3];
    Vector queue;
    char pad3[0xa68 - 0x5f0];
    int state;
    void emptyQueue();
    void processNext();
    void checkQueueState();
};

// FUNCTION: 005d5fe0
void Update::checkQueueState() {
    if (planner.check(&path) == 1) {
        if (queue.size() == 0)
            emptyQueue();
        else
            processNext();
    } else {
        state = 1;
    }
}
