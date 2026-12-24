// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Player] Copies money and statistics of a player into a new record, to keep them when he leaves.
// NAME: sr::srPlayer::SaveStats
#include <new>
#include <string.h>
#pragma intrinsic(memset)
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
void __stdcall Ordinal_5020(unsigned int a, int b, unsigned int* c);

struct Obf {
    unsigned int key;
    unsigned char enc;
    char pad_5[0x7];
    unsigned int lo;
    int hi;
    unsigned int val;
    __forceinline unsigned int Get() const {
        if (enc != 0) { unsigned int out; Ordinal_5020(lo, hi, &out); return out; }
        return (~key & val) | (~val & key);
    }
};

struct State {
    unsigned int v;      // 0
    int a;               // 4
    int b;               // 8
    float c;             // c
    int d[35];           // 10..98
    char f0, f1, f2;     // 9c
    char pad_9f;
    int e[18];           // a0..e4
};

struct srPlayer {
    char pad_0[0x440];
    Obf val;            // 0x440
    char pad_458[0x460 - 0x458];
    int a;              // 460
    int pad_464;
    int b;              // 468
    float c;            // 46c
    int d[35];          // 470..4f8
    char f0, f1, f2;    // 4fc
    char pad_4ff;
    int e[18];          // 500..544
    State* vf19();
};

#define D(i) s->d[i] = d[i];
#define E(i) s->e[i] = e[i];
// FUNCTION: 00780dc0
State* srPlayer::vf19()
{
    State* s = (State*)Mem_AllocWithTlsHeap(sizeof(State), g_heap);
    if (s == 0) throw std::bad_alloc();
    memset(s, 0, sizeof(State));
    s->v = val.Get();
    s->a = a;
    s->b = b;
    s->c = c;
    D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17)
    D(18) D(19) D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33) D(34)
    s->f0 = f0;
    s->f1 = f1;
    s->f2 = f2;
    E(0) E(1) E(2) E(3) E(4) E(5) E(6) E(7) E(8) E(9) E(10) E(11) E(12) E(13) E(14) E(15) E(16) E(17)
    return s;
}
