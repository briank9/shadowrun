// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Puts a command into the queue: show the gamer card of another player or vote about the player; an invalid local user counts as the first one.
// NAME: CommandQueue_PostBlade
#include <new>

typedef struct _RTL_CRITICAL_SECTION { int d[6]; } CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_userHeap;

struct UserIdentifier {
    int data[0x18];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_userHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    UserIdentifier(int a, unsigned int idx, int c) throw();
};

struct ChunkArray {
    void Push(UserIdentifier** p);
};

struct UserList {
    CRITICAL_SECTION cs;
    ChunkArray arr;
};
extern UserList* g_userList;

// FUNCTION: 0073f880
void UserIdentifier_Create(int a, unsigned int idx, int c)
{
    if (idx >= 4) idx = 0;
    UserIdentifier* p = new UserIdentifier(a, idx, c);
    UserList* l = g_userList;
    EnterCriticalSection(&l->cs);
    l->arr.Push(&p);
    LeaveCriticalSection(&l->cs);
}
