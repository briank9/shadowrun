// STATUS: MATCH
// DOES: [Player] Tells whether the match has a player on the other team.
// NAME: sr::humanPlayer::HasOpponentInGame
void Audio_Lock();
void Audio_Unlock();

struct AudioLock {
    AudioLock() { Audio_Lock(); }
    ~AudioLock() { Audio_Unlock(); }
};

struct Item { char pad_0[0xe0]; int state; };
struct Node { char pad_0[0xb8]; Item* item; Node* next; };
struct NodeList { char pad_0[0xbc]; Node* first; int pad_c0; char sentinel[4]; };

struct AudioMgr {
    char pad_0[0x68];
    int mode;
    bool IsListEmpty();
    bool IsStateTwo();
    NodeList* GetNested();
};
extern AudioMgr g_audioMgr;

struct Transition {
    int GetState();
    bool IsTransitionReady();
};

// FUNCTION: 007c40a0
bool Transition::IsTransitionReady()
{
    bool a = GetState() == 0;
    bool b = GetState() == 1;
    bool zero = false;
    bool one = false;
    AudioLock lock;
    if (g_audioMgr.mode == 7 && (g_audioMgr.IsListEmpty() || g_audioMgr.IsStateTwo())) {
        NodeList* l = g_audioMgr.GetNested();
        for (Node* it = l->first; it != (Node*)l->sentinel; ) {
            int v = it->item->state;
            it = it->next;
            if (v == 0)
                zero = true;
            else if (v == 1)
                one = true;
        }
    }
    bool r;
    if ((a == true && one == true) || (b == true && zero == true))
        r = true;
    else
        r = false;
    return r;
}
