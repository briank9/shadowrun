// STATUS: MATCH
// DOES: [Network] Destroys the search for matches of friends.
// NAME: Netlib::FriendGameSearch::~FriendGameSearch
extern int g_friendSearchActive;

struct Releasable {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void Cancel();
};

namespace Netlib {

struct CGameSearchBase {
    virtual ~CGameSearchBase();                              // 0x6580c0
    char pad_4[0x90 - 0x4];
    Releasable* task;                                        // +0x90
    char pad_94[0xcc - 0x94];
    void ResetBuffers();                                     // 0x654b50
};

struct SearchMember {
    ~SearchMember();                                         // 0x668f40
    int v;
};

struct FriendGameSearch : CGameSearchBase {
    SearchMember member;                                     // +0xcc
    virtual ~FriendGameSearch();
};

// FUNCTION: 00658490 ??1FriendGameSearch@Netlib@@UAE@XZ
FriendGameSearch::~FriendGameSearch()
{
    g_friendSearchActive = 0;
    if (task)
        task->Cancel();
    ResetBuffers();
}

}
