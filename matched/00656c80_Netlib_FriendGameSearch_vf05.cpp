// STATUS: MATCH
// DOES: [Network] Begins a round of the search for matches of friends.
// NAME: Netlib::FriendGameSearch::BeginRound
struct UserIdMgr {
    bool Get(void* key, unsigned* out);
};
extern UserIdMgr* g_userIdMgr;

struct Task {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual bool IsDone();
    virtual void s6(); virtual void s7(); virtual void s8();
    virtual void Reset();
};

struct FriendGameSearch {
    char pad_0[0x40];
    char key_40[0x50];
    Task* task_90;
    char pad_94;
    bool busy_95;
    char pad_96[0x12];
    unsigned id_a8;
    int field_ac;
    int pad_b0;
    int field_b4;
    bool AllocRecvBuffer();
    void ResetBuffers();
    bool vf05();
};

// FUNCTION: 00656c80
bool FriendGameSearch::vf05()
{
    bool r = false;
    unsigned id = 0;
    bool ok = g_userIdMgr->Get(key_40, &id);
    bool done = true;
    if (task_90)
        done = task_90->IsDone();
    field_b4 = 0;
    field_ac = 0;
    if (task_90)
        task_90->Reset();
    busy_95 = false;
    if (ok && done) {
        id_a8 = id;
        r = AllocRecvBuffer();
        if (!r) {
            ResetBuffers();
            return false;
        }
    }
    return r;
}
