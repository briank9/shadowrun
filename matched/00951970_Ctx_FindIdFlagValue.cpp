// STATUS: MATCH
// DOES: [Network] Finds a number value of a match in a LIVE search result.
// NAME: LiveSearch_FindIntProperty
struct Entry {
  int id;
  int pad_4;
  unsigned char flag;
  char pad_9[7];
  int value;
  int pad_14;
};

struct Context {
  char pad_0[0x4c];
  unsigned count;
  int pad_50;
  Entry* entries;
};
int Map_EnumToStringId(int code);

// FUNCTION: 00951970
bool __stdcall Ctx_FindIdFlagValue(Context* ctx, int code, int* out) {
  bool found = false;
  int id = Map_EnumToStringId(code);
  for (unsigned i = 0; i < ctx->count; ++i) {
    Entry& entry = ctx->entries[i];
    if (entry.id == id && entry.flag == 1) {
      *out = entry.value;
      found = true;
      break;
    }
  }
  return found;
}
