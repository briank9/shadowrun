// STATUS: MATCH
// DOES: [Menus] Carries out a menu command with a number: choose team, race, map or ready state, start or stop a match search, or open a screen.
// NAME: sr::XUISingleIntCommand::Execute
struct Channel {
    int fields[3];
    Channel(int, const char*);
    bool enabled();
};
void LockLog();
void UnlockLog();
void Log(Channel*, const char*, ...);
extern Channel* g_channel;

void Network_Lock();
void Network_Unlock();
struct NetworkGuard {
    NetworkGuard() { Network_Lock(); }
    ~NetworkGuard() { Network_Unlock(); }
};
struct Identifier {
    virtual void format();
    char text[64];
    int value;
    Identifier(int id) : value(id) { text[0] = 0; }
};
struct RaceIdentifier : Identifier {
    virtual void format();
    RaceIdentifier(int id = 0x80000000) : Identifier(id) { }
    RaceIdentifier& operator=(const RaceIdentifier&);
};
struct Moniker {
    virtual void format();
    char text[64];
    unsigned __int64 key;
    Moniker(const Moniker&);
};
struct User {
    char pad00[8];
    Moniker id;
    char pad58[0xc80 - 0x58];
    RaceIdentifier race;
    void setRace(const RaceIdentifier&);
};
extern User* g_users[];
inline User* LocalUser(int index) { return g_users[index]; }
User* GetUser(const int& index);
struct GameUser {
    char pad00[0xa8];
    Moniker id;
    char padf8[0x1f6 - 0xf8];
    bool ready;
};
struct Client {
    virtual void f0();
    virtual void f1();
    virtual bool active();
    void request(bool);
};
struct RefString {
    void* data;
    ~RefString() throw();
};
struct Range {
    int first, last;
    Range(const Range&);
};
struct GameData {
    RefString nameA(const __int64&);
    RefString nameB(const __int64&);
    RefString descA(__int64);
    RefString descB(__int64);
    Range rangeA(__int64);
    Range rangeB(__int64);
};
struct State;
struct Game {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual GameData* data();
    virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3();
    virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7();
    virtual void setState(State*);
    char pad04[0xd0];
    int previousState, currentState;
    char paddc[0x1c6 - 0xdc];
    bool usersChanged, dataChanged;
    void sendRace(const Moniker&, const RaceIdentifier&);
    void sendTeam(const Moniker&, int);
};
extern Game* g_game;
extern State g_shellState;
struct Network {
    char pad00[0x68];
    int state;
    bool contains(const Moniker&);
    GameUser* user(const Moniker&);
    Client* client(const Moniker&);
    bool active();
    void request(Range, const RefString&, const RefString&, __int64);
};
extern Network g_network;
extern bool g_allowSearch;
extern int g_mode;
struct SearchMode {
    int value;
    SearchMode(int n) : value(n) {}
    SearchMode(const SearchMode& other) : value(other.value) {}
};
void StartSearch(SearchMode, bool, int, bool, bool);
struct GameSearch {
    bool running;
    void stop();
};
struct FriendsSearch {
    bool running;
    void stop();
};
extern GameSearch g_search;
extern FriendsSearch g_friends;
struct SlotEntry {
    char pad00[0x14];
    const wchar_t* name;
    char pad18[0x38];
    Moniker id;
};
struct Slots {
    char pad00[0xc];
    SlotEntry** entries;
};
extern Slots* g_slots;
struct WideName {
    wchar_t text[32];
    void copy(const wchar_t*);
};
struct SlotManager {
    bool full(const Moniker&);
    bool active(const int&);
    void release(const int&);
    void assign(const int&, int, const Moniker&, const WideName&, bool);
};
extern SlotManager* g_slotManager;
struct Preferences {
    char pad00[0xa1];
    bool changed;
    char pada2[0x26];
    int race;
};
struct Cache {
    Preferences* lookup(const int&);
};
extern Cache g_cache;
struct RaceTable { RaceIdentifier lookup(int); };
extern RaceTable* g_races;
int Rand_NextWord();
struct Transition {
    int id;
    Transition() : id(4) {}
};
void PlayTransition(int, Transition, bool);
void SwitchScene(int, Transition, bool);
void BeginTransition(int, Transition, bool);
void TransitionToShell(int, Transition, bool);
void LoadShell(int, Transition, bool);
extern int g_selection;

namespace sr {
struct XUISingleIntCommand {
    virtual void vf00();
    int command, index, value;
    int Index() const { return index; }
};
}

// FUNCTION: 0073cba0 ?vf00@XUISingleIntCommand@sr@@UAEXXZ
void sr::XUISingleIntCommand::vf00() {
    __int64 idB, idA;
    WideName name;
    switch (command) {
    case 31: {
        Game* game = g_game;
        if (game->currentState == game->previousState) {
            Channel* log = g_channel;
            if (!log) {
                LockLog();
                log = g_channel;
                if (!log) {
                    static Channel channel(0, "applicationstate");
                    g_channel = log = &channel;
                }
                UnlockLog();
            }
            if (log->enabled())
                Log(log, "Requesting s_mpShellState from %s at line:%d", ".\\XUICommands.cpp", 383);
            game->setState(&g_shellState);
        }
        break;
    }
    case 25: {
        Game* game = g_game;
        if (g_users[index]) {
            User* user = GetUser(index);
            user->setRace(RaceIdentifier(value));
            game->sendRace(user->id, RaceIdentifier(user->race.value));
        }
        break;
    }
    case 23:
        if (g_users[Index()]) {
            NetworkGuard guard;
            Moniker id(LocalUser(Index())->id);
            if (g_network.state == 7 && g_network.contains(id)) {
                GameUser* user = g_network.user(id);
                user->ready = false;
                Client* client = g_network.client(user->id);
                if (client->active())
                    client->request(false);
            }
        }
        break;
    case 14: {
        NetworkGuard guard;
        if (!g_network.state || g_allowSearch)
            StartSearch(SearchMode(1), false, 0, true, false);
        break;
    }
    case 15:
        if (g_search.running)
            g_search.stop();
        break;
    case 29: {
        NetworkGuard guard;
        if (!g_network.state || g_allowSearch)
            StartSearch(SearchMode(1), false, 0, false, false);
        break;
    }
    case 30:
        if (g_friends.running)
            g_friends.stop();
        break;
    case 0: {
        Game* game = g_game;
        SlotEntry* entry = g_slots->entries[value];
        SlotManager* slots = g_slotManager;
        if (!slots->full(entry->id)) {
            if (slots->active(index))
                slots->release(index);
            name.copy(entry->name);
            slots->assign(index, 1, entry->id, name, false);
        }
        game->usersChanged = true;
        break;
    }
    case 1: {
        int team = value;
        Game* game = g_game;
        if (g_users[index]) {
            User* user = GetUser(index);
            game->sendTeam(user->id, team);
            game->usersChanged = true;
        }
        break;
    }
    case 6: {
        Game* game = g_game;
        GameData* data = game->data();
        __int64& id = idA;
        id = value;
        if (g_network.state == 7 && !g_network.active() && g_mode != 1)
            g_network.request(data->rangeA(id), data->descA(id), data->nameA(id), id);
        game->dataChanged = true;
        break;
    }
    case 7: {
        Game* game = g_game;
        GameData* data = game->data();
        __int64& id = idB;
        id = value;
        g_network.request(data->rangeB(id), data->descB(id), data->nameB(id), id);
        game->dataChanged = true;
        break;
    }
    case 8: {
        int race = value;
        if (race == 7) {
            switch (Rand_NextWord() % 4) {
            case 0: race = 1; break;
            case 1: race = 3; break;
            case 2: race = 4; break;
            case 3: race = 2; break;
            }
        }
        RaceIdentifier id;
        if (g_races) {
            id = g_races->lookup(race);
            Game* game = g_game;
            if (g_users[index]) {
                User* user = GetUser(index);
                user->setRace(id);
                if (race && g_users[index]) {
                    Preferences* prefs = g_cache.lookup(index);
                    if (prefs) {
                        prefs->race = race;
                        prefs->changed = true;
                    }
                }
                game->sendRace(user->id, user->race);
                game->usersChanged = true;
            }
        }
        break;
    }
    case 24: PlayTransition(index, Transition(), true); break;
    case 39: SwitchScene(index, Transition(), true); break;
    case 26: BeginTransition(index, Transition(), true); break;
    case 37: TransitionToShell(index, Transition(), true); break;
    case 38: LoadShell(index, Transition(), true); break;
    case 40: g_selection = value; break;
    }
}
