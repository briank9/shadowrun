// STATUS: 99.2% Query in struct after a 4-byte spare (fixes slot); arm1 uses n * 32 hack (orig lea edx,[eax+eax]): with n * 2 arms 1/2 swap registers (77.2%); joins, operand forms, branch shapes all no effect
struct Entry { int fields[9]; };
struct QueryList { int storage[6]; ~QueryList(); };

struct Query {
  int fields[30];
  QueryList list;
  int tail[9];

  Query();
  void Begin(void*, Entry*, void*, int*, int*, void*, int, int, int, float);
};

void ExtUse(int*); void ExtUseC(char*);
struct Processor {
  int Submit(Query*, int, int);
};

struct Session {
  char pad[0xb4];
  char primary[0x40];
  char context[0x21];
  bool useAlternate;
  int key;
  int count;
  int unused;
  int mode;
  int flags;
  char filter[0x18];
  char alternate[0x24];
  Processor processor;
  char pad169[0x3fc - 0x169];
  struct Entries {
    Entry* first;
    Entry* last;
    unsigned size() const { return first ? last - first : 0; }
    Entry& operator[](unsigned i) const { return first[i]; }
  } entries;
  char pad404[0x5e4 - 0x404];
  Entry* fallback;
  char pad5e8[0xa68 - 0x5e8];
  int state;
  int unknown;
  int attempts;

  int Rebuild();
  int BuildAndSubmitQuery();
};

// FUNCTION: 005d5b00
int Session::BuildAndSubmitQuery() {
  struct { int spare; Query q; } s; Query& query = s.q;
  if (entries.size() == 0) {
    int n = count;
    int queryMode = mode;
    if (useAlternate)
      query.Begin(alternate, fallback, context, &flags, &key, filter, 0, queryMode, n * 32, 9999.0f);
    else
      query.Begin(primary, fallback, context, &flags, &key, filter, 0, queryMode, n * 2, 9999.0f);
  } else {
    int n = count;
    int queryMode = mode;
    if (useAlternate)
      query.Begin(alternate, &entries[0], context, &flags, &key, filter, 0, queryMode, n * 2, 9999.0f);
    else
      query.Begin(primary, &entries[0], context, &flags, &key, filter, 0, queryMode, n * 2, 9999.0f);
  }
  int result = processor.Submit(&query, 0, 0);
  if (result == 1) {
    result = Rebuild();
    if (result == -1 && attempts >= 2)
      return 1;
  } else {
    state = 2;
  }
  return result;
}
