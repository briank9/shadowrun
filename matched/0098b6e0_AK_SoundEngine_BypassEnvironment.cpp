// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098b6e0
// STATUS: MATCH
// DOES: [Audio] Switches a sound environment off or on; the order goes into the queue of the sound thread.

struct Item {
    unsigned short pad0;
    unsigned short cmd;
    int arg1;
    unsigned char arg2;
    unsigned char rest[0x3c - 12];
};

struct Thread {
    int Enqueue(const Item& item, unsigned int sz);
};

extern Thread* g_pThread;

int __cdecl BypassEnvironment(int a, unsigned char b) {
    Item item;
    item.cmd = 0xe;
    item.arg1 = a;
    item.arg2 = b;
    return g_pThread->Enqueue(item, 0xc);
}
