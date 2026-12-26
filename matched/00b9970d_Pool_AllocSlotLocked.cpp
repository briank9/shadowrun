// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gives out a new handle for a menu object, under the lock; gets another page of 512 when the free ones run out.
// NAME: XuiHandleTable_Alloc
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Slot {
    unsigned short gen;
    unsigned short used;
    int next;
    int prev;
};

void* __stdcall Mem_AllocWithFloatConst(unsigned size);

struct SlotPool {
    Slot* blocks[0x80];
    char cs[0x18];
    int used;
    int capacity;
    int freeHead;
    int freeTail;

    void InitNodeChain(int first);
    unsigned AllocSlot(int value);
};

// FUNCTION: 00b9970d
unsigned SlotPool::AllocSlot(int value) {

    EnterCriticalSection(cs);
    if (freeHead == freeTail) {
        int n = capacity + 0x200;
        if (n >= 0xffff) {
            LeaveCriticalSection(cs);
            return 0;
        }
        Slot* mem = (Slot*)Mem_AllocWithFloatConst(0x1800);
        if (mem == 0) {
            LeaveCriticalSection(cs);
            return 0;
        }
        int first = capacity;
        capacity = n;
        Slot** pb = &blocks[(first >> 9) & 0x7f];
        *pb = mem;
        InitNodeChain(first);
        blocks[(freeHead >> 9) & 0x7f][freeHead & 0x1ff].next = first;
        (*pb)[first & 0x1ff].prev = freeHead;
    }
    {
        int h = freeHead;
                int nx = blocks[(h >> 9) & 0x7f][h & 0x1ff].next;
        freeHead = nx;
        blocks[(nx >> 9) & 0x7f][nx & 0x1ff].prev = -1;
        blocks[(h >> 9) & 0x7f][h & 0x1ff].used = 1;
        blocks[(h >> 9) & 0x7f][h & 0x1ff].next = value;
        used++;
        unsigned r = ((unsigned)blocks[(h >> 9) & 0x7f][h & 0x1ff].gen << 16) | (h & 0xffff);
        LeaveCriticalSection(cs);
        return r;
    }
}
