// STATUS: MATCH (returns int: mov eax,1 / xor eax,eax)
// DOES: [Debug] Returns whether the first kind of output of the log channel would get a text of this level.
struct Ctx471c70 { char pad0[9]; char flag; char pad1[0x6c - 0xa]; int limit; };
struct Holder471c70 {
  Ctx471c70* ctx;
  int idx;
  int Check();
};

// FUNCTION: 00471c70
int Holder471c70::Check() {
  if (ctx->flag) { if (idx >= ctx->limit) return 1; }
  return 0;
}
