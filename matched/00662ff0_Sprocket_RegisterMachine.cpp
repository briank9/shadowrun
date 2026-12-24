// STATUS: MATCH
// DOES: [Network] Registers a machine with the network layer: a new one gets the next of 32 places; for a known one the name is replaced when it differs. Raises the use count.
// Sprocket::RegisterMachine: looks the machine up; a new one gets the next slot (up to 32), an existing one has its
// moniker replaced (logged) when it differs and its reference count bumped.

struct Lock { void Enter(); void Leave(); };
Lock* GetSprocketLock();

struct LogLevel { char pad_0[0x20c]; int level; };
struct Logger {
  int pad_0;
  LogLevel* volatile cfg;
  int level;
  Logger(int kind, const char* name);
};
__declspec(noalias) void Log_FormatMessage(Logger* log, const char* fmt, ...);

extern Logger* g_sprocketLogA;
extern Logger* g_sprocketLogB;

struct Vec3 { int x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct MachineName { char s[0x40]; };
struct Machine { char pad_0[0x44]; Vec3 pos; };
struct MachineEntry { int pad_0; char active; char pad_5[0x3f]; Vec3 pos; };

struct Index {
  int v;
  Index() {}
};

struct Sprocket {
  unsigned count;
  int refs[0x21];
  MachineEntry entries[0x20];
  MachineName names[0x20];
  __declspec(noalias) Index Find(Machine* m);   // 0x662d90
  void RegisterMachine(Machine* m, const MachineName* name);
};

extern "C" int strcmp(const char*, const char*);
#pragma intrinsic(strcmp)

// FUNCTION: 00662ff0
void Sprocket::RegisterMachine(Machine* m, const MachineName* name) {
  Index idx = Find(m);
  if (idx.v == (int)0x80000000) {
    if (count < 0x20) {
      MachineEntry& e = entries[count];
      e.active = 0;
      e.pos = m->pos;
      names[count] = *name;
      refs[count] = 1;
      count++;
    } else {
      Logger* p = g_sprocketLogA;
      if (p == 0) {
        GetSprocketLock()->Enter();
        p = g_sprocketLogA;
        if (p == 0) {
          static Logger s_log(2, "sprocket");
          p = &s_log;
          g_sprocketLogA = p;
        }
        GetSprocketLock()->Leave();
      }
      if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "unable to register machine, too many machines registered");
    }
  } else {
    unsigned i = idx.v;
    MachineName* old = &names[i];
    if (strcmp(name->s, old->s) != 0) {
      Logger* p = g_sprocketLogB;
      if (p == 0) {
        GetSprocketLock()->Enter();
        p = g_sprocketLogB;
        if (p == 0) {
          static Logger s_log(2, "sprocket");
          p = &s_log;
          g_sprocketLogB = p;
        }
        GetSprocketLock()->Leave();
      }
      if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "replacing machine moniker for index %u [was %s] with %s", i, old->s, name->s);
      *old = *name;
    }
    refs[i]++;
  }
}
