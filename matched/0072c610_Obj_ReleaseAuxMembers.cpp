// STATUS: MATCH
// DOES: [Network] Forgets what a leaving client knew about the objects of the world.
// NAME: Net_ReleaseClientObjectTable
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct ConnInfo { int data[16]; };

namespace Netlib {
struct DyconetConnectionIndex {
    ~DyconetConnectionIndex() throw();
    void Add(ConnInfo*);
};
}

struct Conn {
    char pad[0x98];
    ConnInfo info;
    char padD8[0xbb4 - 0xd8];
    Netlib::DyconetConnectionIndex* index;
};
struct Manager {
    char pad[0x19c];
    Netlib::DyconetConnectionIndex* index;
};
extern Manager* g_manager;

struct Owner {
    void ReleaseAuxMembers(Conn*);
};

// FUNCTION: 0072c610
void Owner::ReleaseAuxMembers(Conn* conn)
{
    Manager* m = g_manager;
    if (m) {
        Netlib::DyconetConnectionIndex* index = m->index;
        if (index)
            index->Add(&conn->info);
    }
    Netlib::DyconetConnectionIndex* old = conn->index;
    if (old) {
        old->~DyconetConnectionIndex();
        Mem_FreeOrRelease(old, g_heap);
    }
    conn->index = 0;
}
