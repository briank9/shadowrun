// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c8e10
// STATUS: MATCH

struct Item {
    unsigned char pad[0xc];
    unsigned short val;
};

struct Vec {
    int pad0;
    Item** begin;
    Item** end;
};

extern Vec g_vec;

unsigned short __cdecl SumShorts() {
    unsigned short sum = 0;
    for (Item** it = g_vec.begin; it != g_vec.end; ++it) {
        sum += (*it)->val;
    }
    return sum;
}
