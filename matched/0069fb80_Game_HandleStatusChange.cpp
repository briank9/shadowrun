// STATUS: MATCH
// DOES: [Network] Carries out a change about the state of the match.
// NAME: PCNetwork::GameState::OnTransaction
struct Log {
    int data[3];
    Log(int, const char*);
    bool enabled();
};
void lockLog();
void unlockLog();
void printLog(Log*, const char*, ...);
extern const char* stateNames[];
extern const char* modeNames[];
extern const char stateFormat[], modeFormat[];

struct Name {
    const char* text;
    Name& operator=(const Name&);
};
struct Pair { int a, b; };
struct Settings {
    int data[11];
    Settings& operator=(const Settings&);
};
struct Bounds {
    int data[4];
    Bounds& operator=(const Bounds&);
};
struct User {
    int data[20];
    User& operator=(const User&);
};
struct Change {
    char pad[0xd0];
    int type, state, mode, reserved;
    Pair map;
    Name file, reference;
    Pair resource, ids[3];
    Settings settings;
    int start, end, left, right, phase, round;
    int a, b, score, count;
    bool active;
    int index;
    char pad2[0x14];
    float time, delay;
    bool flag, pending, paused, migrate;
    float duration;
    User users[2];
    bool local;
    Bounds bounds();
    User first();
    User second();
};
struct Client {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55();
    virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59();
    virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63();
    virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67();
    virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71();
    virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75();
    virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79();
    virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83();
    virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87();
    virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91();
    virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95();
    virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99();
    virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103();
    virtual void f104(); virtual void f105(); virtual void f106(); virtual void f107();
    virtual void f108(); virtual void f109();
    virtual void setStart(int);
    virtual void setEnd(int);
    virtual void setLeft(int);
    virtual void setRight(int);
    void setPhase(int, double, bool, int);
};
extern Client* client;
struct Server {
    char pad[0x48];
    User identifier;
    char pad2[0x1b0 - 0x98];
    bool busy;
};
struct Session {
    char pad[0x68];
    int state;
    void setFlag(bool);
    void onUsers(User&, User&);
    bool ready_0063d190();
    bool active();
    Server* pick(int, bool);
    void migrate(User&);
};
extern Session session;
extern int currentMode;
struct Service {
    virtual void f0();
    virtual void f1();
    virtual bool check();
};
extern Service* service;
struct Game {
    int mode, state;
    bool pending;
    float delay;
    Pair map;
    Name file, reference;
    Pair resource;
    bool changed;
    int reserved;
    Pair current, ids[3];
    Settings settings;
    int start, end, left, right, phase;
    float time;
    bool paused;
    int round, a, b;
    int scores[2], counts[2];
    bool active[4];
    Bounds bounds;
    bool flag, paired;
    float duration;
    User first, second;
    bool local;
    int activeRound;
    bool migrating;
    void handleStatusChange(Change*);
};

// FUNCTION: 0069fb80
void Game::handleStatusChange(Change* event) {
    switch (event->type) {
    case 12:
        session.setFlag(event->flag);
        break;
    case 17:
        flag = event->flag;
        break;
    case 0:
        pending = event->pending;
        delay = event->delay;
        break;
    case 1: {
        file = event->file;
        reference = event->reference;
        { Pair t = event->map; map = t; }
        { Pair t = event->resource; resource = t; }
        changed = true;
        static Log* logger0;
        Log* p = *(Log* volatile*)&logger0;
        if (!p) {
            lockLog();
            p = logger0;
            if (!p) {
                static Log slot(1, "game:status");
                p = &slot;
                logger0 = p;
            }
            unlockLog();
        }
        if (p->enabled())
            printLog(p, "map changed: map resource file=%s, map reference file=%s", file.text, reference.text);
        break;
    }
    case 5:
        { Pair t = event->resource; current = t; }
        break;
    case 14:
        { Pair t = event->ids[0]; ids[0] = t; }
        { Pair t = event->ids[1]; ids[1] = t; }
        { Pair t = event->ids[2]; ids[2] = t; }
        break;
    case 2: {
        state = event->state;
        static Log* logger1;
        Log* p = logger1;
        if (!p) {
            lockLog();
            p = logger1;
            if (!p) {
                static Log slot(1, "game:status");
                p = &slot;
                logger1 = p;
            }
            unlockLog();
        }
        if (p->enabled())
            printLog(p, stateFormat, stateNames[state]);
        break;
    }
    case 3: {
        mode = event->mode;
        static Log* logger2;
        Log* p = logger2;
        if (!p) {
            lockLog();
            p = logger2;
            if (!p) {
                static Log slot(1, "game:status");
                p = &slot;
                logger2 = p;
            }
            unlockLog();
        }
        if (p->enabled())
            printLog(p, modeFormat, modeNames[mode]);
        break;
    }
    case 4:
        settings = event->settings;
        break;
    case 6: {
        end = event->end;
        start = event->start;
        Client* c = client;
        if (c) {
            c->setStart(start);
            c->setEnd(end);
        }
        break;
    }
    case 13:
        a = event->a;
        b = event->b;
        break;
    case 7: {
        left = event->left;
        right = event->right;
        Client* c = client;
        if (c) {
            c->setLeft(left);
            c->setRight(right);
        }
        break;
    }
    case 8:
        phase = event->phase;
        time = event->time;
        paused = event->paused;
        round = event->round;
        if (client)
            client->setPhase(phase, time, paused, round);
        break;
    case 9:
        bounds = event->bounds();
        break;
    case 10:
        scores[event->index] = event->score;
        break;
    case 11:
        counts[event->index] = event->count;
        break;
    case 19:
        active[event->index] = event->active;
        break;
    case 15:
        paired = true;
        duration = event->duration;
        first = event->first();
        second = event->second();
        local = event->local;
        activeRound = round;
        session.onUsers(first, second);
        break;
    case 16:
        paired = false;
        break;
    case 18:
        migrating = event->migrate;
        if (migrating) {
            pending = true;
            delay = 5.0f;
        } else {
            pending = false;
        }
        if (session.ready_0063d190() && session.state == 7 && !session.active() && currentMode != 1) {
            bool prefer = false;
            if (service && !service->check())
                prefer = true;
            Server* server = session.pick(0, prefer);
            if (server && !server->busy)
                session.migrate(server->identifier);
        }
        break;
    }
}
