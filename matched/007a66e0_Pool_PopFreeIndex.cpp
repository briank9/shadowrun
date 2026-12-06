// STATUS: 93.1% load of table[index] goes to eax, original loads into edx (register choice not fixed)
struct FreeIndexPool {
    char pad_0[0x2b0];
    int* table;
    int pad_1;
    int index;
    int count;
    void PopFreeIndex();
};

// FUNCTION: 007a66e0
void FreeIndexPool::PopFreeIndex()
{
    this->count = this->count - 1;
    this->index = this->table[this->index];
}
