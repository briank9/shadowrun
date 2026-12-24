// STATUS: MATCH
// The entry list is a real std::vector: its element access leaves the unused 4-byte slot below the query.
// DOES: [Network] Builds the search query of a session from its key, filter and entry list (or the fallback entry) and submits it; rebuilds the session once more when the query is refused.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct Entry { int fields[9]; };
struct QueryList { int storage[6]; ~QueryList(); };

struct Query {
  int fields[30];
  QueryList list;
  int tail[9];

  Query();
  void Begin(void*, Entry*, void*, int*, int*, void*, int, int, int, float);
};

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
  char pad169[0x3f8 - 0x169];
  std::vector<Entry> entries;
  char pad404[0x5e4 - 0x408];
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
  Query query;
  if (entries.size() == 0) {
    int n = count;
    int queryMode = mode;
    if (useAlternate)
      query.Begin(alternate, fallback, context, &flags, &key, filter, 0, queryMode, n * 2, 9999.0f);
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
