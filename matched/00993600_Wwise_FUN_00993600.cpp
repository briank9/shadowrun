// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Puts a node into a hash table with 31 lists and returns the place for its data.
// NAME: AkHashList_InsertNode_00993600
// Wwise hash table insert: bucket = key % 31 (unsigned), push node onto the bucket chain, ++count, return &node->data.
struct HNode { HNode* next; unsigned key; int data[2]; };
struct HTable {
    int pad_0;
    HNode* bucket[31];
    int count;
    void* Insert(HNode* p);
};

// FUNCTION: 00993600
void* HTable::Insert(HNode* p)
{
    unsigned idx = p->key % 31;
    p->next = bucket[idx];
    bucket[idx] = p;
    count++;
    return (char*)p + 8;
}
