// STATUS: MATCH
// ADDRESS: 0x009a7cf0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Puts a node into a hash table with 31 lists.
// NAME: AkHashList_InsertNode_009a7cf0

struct Node {
    int pad[2];
    Node* next;
    unsigned int key;
};

struct HashTable {
    Node* buckets[31];
    unsigned int count;
    void Wwise_FUN_009a7cf0(Node* node);
};

// FUNCTION: 0x009a7cf0
void HashTable::Wwise_FUN_009a7cf0(Node* node) {
    unsigned int idx = node->key % 31;
    node->next = buckets[idx];
    buckets[idx] = node;
    count++;
}
