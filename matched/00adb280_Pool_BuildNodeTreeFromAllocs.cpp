// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Splits the constraints of an island into orders that threads can work on at the same time.
// NAME: hkMt_BuildConstraintBatches
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;

struct FreeBlock { FreeBlock* next; };
struct Bucket { FreeBlock* head; int count; };
struct hkThreadMemory {
    int pad[14];
    Bucket buckets[16];

    void* refill(int i);
    static void* allocate(int i) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        Bucket& b = mem->buckets[i];
        FreeBlock* p = b.head;
        if (p) {
            --b.count;
            b.head = p->next;
            return p;
        }
        return mem->refill(i);
    }
};

typedef unsigned short Word;
struct SolverInfo { int pad[8]; void* data; };
struct Constraint {
    void* instance;
    char* bodyA;
    char* bodyB;
    void* atoms;
    Word atomSize;
    Word pad;
    Word schemaBytes;
    Word pad2;
    Word tempCount;
    Word pad3;
    void* runtime;
    Word runtimeBytes;
};
struct Input { Constraint* constraint; Word a, b; };
struct Batch { Input* data; int count; };
struct Entry {
    void* atoms;
    void* instance;
    void* runtime;
    char* bodyA;
    char* bodyB;
    Word atomSize, runtimeBytes;
    Word a, b;
};
struct Node {
    Node* next;
    SolverInfo* info;
    void* data;
    int start;
    int end;
    int count;
    Entry entries[1];
    static void* operator new(unsigned) { return hkThreadMemory::allocate(15); }
    Node() { count = 0; end = 0; next = 0; }
};
struct Job {
    Job* next;
    SolverInfo* info;
    void* data;
    int start;
    int tempStart;
    int size;
    int tempSize;
    bool last;
    Word count;
    Job* nextBatch;
    static void* operator new(unsigned) { return hkThreadMemory::allocate(4); }
    Job() : next(0), last(false), count(0), nextBatch(0) {}
};
struct List { Node* head; int count; };

// FUNCTION: 00adb280
static __declspec(noinline) void Pool_BuildNodeTreeFromAllocs(
    List& list, int& offset, SolverInfo* info, Job*& head, Node*& tail, Job*& last,
    Job*& prevBatch, Job*& currentBatch, int& temp, Batch& batch,
    int& oldIndex, int index, Word*& counter, bool append, bool jobs)
{
    int start = offset;
    int tempStart = temp;
    Node* node = new Node;
    if (!tail) {
        if (!append) {
            list.head = node;
            list.count = 0;
        }
    } else {
        tail->next = node;
        tail->end = offset;
    }
    ++list.count;
    node->info = info;
    node->count = batch.count;
    node->data = info->data;
    node->start = start;
    int count = batch.count;
    for (int i = 0; i < count; ++i) {
        Input& input = batch.data[i];
        Constraint* c = input.constraint;
        Entry& entry = node->entries[i];
        entry.atoms = c->atoms;
        entry.atomSize = c->atomSize;
        entry.instance = c->instance;
        entry.runtime = c->runtime;
        entry.runtimeBytes = c->runtimeBytes;
        int second = input.b;
        entry.a = input.a + 1;
        entry.b = second + 1;
        entry.bodyA = c->bodyA + 0xb0;
        entry.bodyB = c->bodyB + 0xb0;
        offset += c->schemaBytes;
        temp += c->tempCount * 4;
    }
    batch.count = 0;
    offset += 16;
    node->end = offset;
    temp = (temp + 15) & ~15;
    tail = node;
    if (jobs) {
        Job* job = new Job;
        if (last) last->next = job;
        if (index != oldIndex) {
            if (index == 0) head = job;
            oldIndex = index;
            if (last) {
                Job* p = prevBatch;
                Word n = *counter;
                while (p && p != currentBatch) {
                    p->count = n;
                    p->nextBatch = currentBatch;
                    p = p->next;
                }
                last->last = true;
                counter = &last->count;
            }
            prevBatch = currentBatch;
            currentBatch = job;
        }
        ++*counter;
        job->info = info;
        job->data = info->data;
        job->start = start;
        job->tempStart = tempStart;
        job->size = offset - start;
        job->tempSize = temp - tempStart;
        last = job;
    }
}

void BuildBatch(List& list, int& offset, SolverInfo* info, Job*& head, Node*& tail, Job*& last,
    Job*& prevBatch, Job*& currentBatch, int& temp, Batch& batch,
    int& oldIndex, int index, Word*& counter, bool append, bool jobs)
{
    Pool_BuildNodeTreeFromAllocs(list, offset, info, head, tail, last, prevBatch, currentBatch,
                                temp, batch, oldIndex, index, counter, append, jobs);
}
