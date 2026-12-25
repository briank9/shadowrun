// STATUS: MATCH
// DOES: [Containers] Creates an empty linked list: gets its start entry, sets the count to zero.
// Class_AllocAndZeroMember: stores the result of a no-arg helper call into +4, zeroes +8, returns this. Takes one unused stdcall-style arg (ret 4).
void* __cdecl AllocHelper_602de0();

struct AllocMember {
  int pad_0;
  void* member_4;
  int count_8;
  AllocMember* Init(int unused);
};

// FUNCTION: 00602eb0
AllocMember* AllocMember::Init(int unused) {
  member_4 = AllocHelper_602de0();
  count_8 = 0;
  return this;
}
