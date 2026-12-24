// STATUS: MATCH
// DOES: [Networking] Scores the candidate entries, weighting down recently used ones from the history, sorts them, and picks one at random from a score group near the top; returns its id, or 0 when the score is zero.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>
#include <math.h>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
struct Score {
    double value;
    int index;
    Score(double v = 0, int i = 0) : value(v), index(i) {}
};
template<> inline void std::allocator<Score>::deallocate(Score* p, size_t) {
    Mem_FreeOrRelease(p, g_heap);
}
int HigherScore(Score lhs, Score rhs);                // 0x74ba90

struct Id {
    __int64 value;
    Id() : value(0x8000000000000000ui64) {}
    Id(int index) : value(index) {}
};
struct Entry {
    char pad[0x3c];
    float weight;
    char pad40[4];
    int capacity;
};
struct GameTable {
    Entry* GetEntry(const Id& id);                    // 0x744dc0
    int Count();                                      // 0x744ff0
};
namespace Netlib {
struct User { virtual ~User(); };
}
namespace PCNetwork {
struct GameUser : Netlib::User {
    char pad[0x1d8 - 4];
    unsigned mask;
};
}
struct UserNode {
    char pad[0x50];
    Netlib::User* user;
    UserNode* next;
};
struct UserList {
    char pad[0x54];
    UserNode* first;
    char pad58[8];
    UserNode end;
};
struct SessionInfo {
    char pad[0x38];
    Id history[3];
};
struct Session {
    char pad[0x68];
    int state;
    UserList* GetUsers();                             // 0x63d950
    int GetCount();                                   // 0x641520
    SessionInfo* Info();                              // 0x680cd0
};
extern Session g_game, g_party;
int Rand_NextWord();                                  // 0x487f60
extern float g_randScale;
inline float RandUnit() { return (Rand_NextWord() & 0xffffff) * g_randScale; }

struct Lobby {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual GameTable* GetTable();
    Id Netlib_ComputeUserScores();
};

inline void DivideScore(std::vector<Score>& scores, int index, double factor)
{
    scores[index].value *= 1.0 / factor;
}

// FUNCTION: 0074f540
Id Lobby::Netlib_ComputeUserScores()
{
    std::vector<Score> scores;
    double users = 0.0;
    int players = 0;
    GameTable* table = GetTable();
    int count = table->Count();
    scores.resize(count);
    for (int i = 0; i < count; ++i)
        scores[i] = Score(1.0, i);

    if (g_game.state == 7) {
        UserList* list = g_game.GetUsers();
        UserNode* node = list->first;
        UserNode* end = &list->end;
        while (node != end) {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(node->user);
            node = node->next;
            ++players;
            users += 1.0;
            unsigned mask = user->mask;
            for (int i = 0; i < count; ++i) {
                if ((mask & (1ui64 << i)) == 0)
                    scores[i].value += 1.0;
            }
        }
        if (g_party.state == 7 && players < g_party.GetCount())
            players = g_party.GetCount();
        if (users == 0.0)
            return Id();

        for (int i = 0; i < count; ++i) {
            Entry* entry = table->GetEntry(Id(i));
            if (entry->capacity < players)
                scores[i].value = 0;
            scores[i].value *= entry->weight;
        }
        // Recent selections get smaller weights, with the largest penalty on the newest entry.
        SessionInfo* info = g_game.Info();
        for (int i = 0; i < 3; ++i) {
            __int64 id = info->history[i].value;
            if (id != 0x8000000000000000ui64) {
                switch (i) {
                case 0: DivideScore(scores, (int)id, pow(users, 4)); break;
                case 1: DivideScore(scores, (int)id, pow(users, 3)); break;
                case 2: DivideScore(scores, (int)id, pow(users, 2)); break;
                default: DivideScore(scores, (int)id, pow(users, 2)); break;
                }
            }
        }
    }

    std::sort(scores.begin(), scores.end(), HigherScore);
    // Skip a random number of distinct score groups, then draw among tied entries.
    int first = 0, skip = 0;
    while (RandUnit() >= 0.99f)
        ++skip;
    for (int i = 0; i < count; ++i) {
        if (!skip) break;
        if (scores[i].value != scores[first].value) {
            --skip;
            first = i;
        }
    }
    if (first >= count) first = 0;
    int last = first;
    for (int i = first + 1; i < count; ++i) {
        if (scores[i].value != scores[first].value) {
            last = i;
            break;
        }
    }
    if (first == last) {
        last = count;
        first = 0;
    }
    int pick = Rand_NextWord() % (last - first) + first;
    if (pick < 0) pick = 0;
    if (pick >= count) pick = 0;
    return Id(scores[pick].value == 0.0 ? 0 : scores[pick].index);
}
