// STATUS: MATCH
// DOES: [Network] Ends all connection tests and empties the queue.
// NAME: Netlib::CQosManager::Clear
void __cdecl Net_LockEnter();             // 0x631550
void __cdecl Network_CheckLockHoldTime(); // 0x631560
int __stdcall Ordinal_72(int h);

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Rec {
    char b0;
    char pad_1[0x27];
    int f28;
    int pad_2c[2];
    int f34;
    int pad_38[4];
    int f48;
    int f4c;
    int f50;
    int f54;
    char b58, b59, b5a, b5b, b5c, b5d;
};

struct LNode {
    Rec* value;
    LNode* next;
    LNode* prev;
};
struct IList {
    int pad_0;
    LNode* first;
    int pad_8;
    LNode sentinel;
    unsigned count;
    void Clear();
};

namespace Netlib {
struct CQosManager {
    virtual void v0();
    int freeTop;
    Rec* freeList[(0x2718 - 8) / 4];
    IList active;
    void vf09();
};
}

// FUNCTION: 00655760
void Netlib::CQosManager::vf09()
{
    LockGuard lock;
    unsigned c = active.count;
    if (c > 0) {
        LNode* n = active.first;
        while (n != &active.sentinel) {
            Rec* r = n->value;
            n = n->next;
            if (r != 0) {
                if (r->f4c != 0)
                    Ordinal_72(r->f4c);
                r->f28 = 0;
                r->f34 = 0;
                r->f48 = 0;
                r->f4c = 0;
                r->f54 = 0;
                r->b59 = 0;
                r->b5a = 0;
                r->b5b = 0;
                r->b5c = 0;
                r->f50 = 0;
                r->b58 = 0;
                r->b5d = 0;
                r->b0 = 0;
                --freeTop;
                freeList[freeTop] = r;
            }
        }
    }
    active.Clear();
}
