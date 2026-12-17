// STATUS: 40.3% Havok TLS free-list pop + refill + MakeObj; branch layout (node in ecx, pool in eax) not reproduced
extern unsigned g_tlsIndex;
extern void* g_result;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
void* __stdcall MakeObj1000(unsigned n);

struct Node { Node* next; };
struct Pool {
    char p0[0x58];
    Node* freeHead;
    unsigned freeCount;
    Node* Refill(int n);
};

// FUNCTION: 00bd96f0
void GrabNode()
{
    Pool* pool = (Pool*)TlsGetValue(g_tlsIndex);
    Node* n = pool->freeHead;
    if (n) {
        pool->freeCount--;
        pool->freeHead = n->next;
    } else {
        n = pool->Refill(4);
    }
    if (n) {
        g_result = MakeObj1000(1000);
    } else {
        g_result = 0;
    }
}
