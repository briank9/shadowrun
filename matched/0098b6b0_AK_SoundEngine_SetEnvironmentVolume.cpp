// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098b6b0
// STATUS: MATCH
// DOES: [Audio] Sets the loudness of a sound environment; the order goes into the queue of the sound thread.

struct Item {
    unsigned short pad0;
    unsigned short cmd;
    int arg1;
    int arg2;
    unsigned char rest[0x3c - 12];
};

struct Thread {
    int Enqueue(const Item& item, unsigned int sz);
};

extern Thread* g_pThread;

int __cdecl SetEnvironmentVolume(int a, int b) {
    Item item;
    item.cmd = 0xd;
    item.arg1 = a;
    item.arg2 = b;
    return g_pThread->Enqueue(item, 0xc);
}
