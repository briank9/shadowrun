// STATUS: MATCH
// DOES: [Characters] Finds the race that a given resource id belongs to and returns its number.
// NAME: GameType_FindRaceByResource
namespace PCNetwork {
struct Id {
  int index;
  Id(int index) : index(index) {}
};
struct Moniker {
  virtual void v0();
  char name[64];
  Moniker() { name[0] = 0; }
};
struct RaceIdentifier : Id, Moniker {
  virtual void v0();
  RaceIdentifier(int i = 0x80000000) : Id(i) {}
};
struct Race {
  char pad[16];
  __int64 first, second;
};
struct Races {
  char pad[0x25c];
  Race** begin;
  Race** end;
  RaceIdentifier Find(__int64 key);
};

// FUNCTION: 007576c0
RaceIdentifier Races::Find(__int64 key) {
  Race** last = end;
  int index = 0;
  for (Race** p = begin; p != last; ++p, ++index)
    if (key == (*p)->first || key == (*p)->second)
      return RaceIdentifier(index);
  return RaceIdentifier();
}
}
