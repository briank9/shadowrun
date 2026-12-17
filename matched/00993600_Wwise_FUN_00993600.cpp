// STATUS: 65.1% idx order (xor edx before mov edi) and inc vs add differ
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
