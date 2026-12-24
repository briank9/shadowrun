// STATUS: MATCH
// DOES: [Network] Counts which match size the players in the session accept and returns the most popular one: 8, 12 or 16 players.
// NAME: Session_ChooseMatchSize
namespace Netlib { struct User { virtual ~User(); }; }
namespace PCNetwork { struct GameUser : Netlib::User { char pad[0x1d8]; unsigned teams; }; }

struct UserNode { char pad[0x50]; Netlib::User* user; UserNode* next; };
struct Session { char pad[0x54]; UserNode* first; char pad2[8]; UserNode endNode; };
struct Game {
    char pad[0x68]; int state;
    Session* GetSession();
};
extern Game g_game;

// FUNCTION: 00787b60
int Game_PickBalancedTeamCode()
{
    if (g_game.state == 7) {
        int counts[3];
        counts[0] = 0; counts[1] = 0; counts[2] = 0;
        Session* s = g_game.GetSession();
        UserNode* n = s->first;
        UserNode* end = &s->endNode;
        while (n != end) {
            PCNetwork::GameUser* u = dynamic_cast<PCNetwork::GameUser*>(n->user);
            n = n->next;
            int i = 0;
            unsigned __int64 m = u->teams;
            do {
                if (m & (1ui64 << i))
                    counts[i]++;
            } while (++i < 3);
        }
        int best = 0;
        for (int i = 1; i < 3; i++)
            if (counts[i] >= counts[best])
                best = i;
        switch (best) {
        case 0: return 8;
        case 1: return 12;
        case 2: return 16;
        }
    }
    return 16;
}
