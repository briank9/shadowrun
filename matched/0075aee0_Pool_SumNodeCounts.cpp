// STATUS: MATCH
// DOES: [Player] Returns the sum of a counter over all entries of the player list.
struct Node { char pad[0x45c]; int count; };
struct Cache {};
struct Iterator {
    Cache* cache;
    int position;
    Iterator(Cache* c) : cache(c), position(0) {}
    void reset();
    Node* next();
    void release();
};
struct Pool { char pad[0x1c]; Cache cache; };

// FUNCTION: 0075aee0
int __stdcall Pool_SumNodeCounts(Pool* pool) {
    int total = 0;
    __declspec(align(8)) Iterator it(&pool->cache);
    it.reset();
    while (Node* node = it.next()) {
        it.release();
        total += node->count;
    }
    return total;
}
