// STATUS: MATCH (returns int: mov eax,1 / xor eax,eax)
// DOES: [Debug] Returns whether the third kind of output of the log channel would get a text of this level.
struct Ctx471c90 { char pad0[0xb]; char flag; char pad1[0x6c - 0xc]; int limit; };
struct Holder471c90 {
  Ctx471c90* ctx;
  int idx;
  int Check();
};

// FUNCTION: 00471c90
int Holder471c90::Check() {
  if (ctx->flag) { if (idx >= ctx->limit) return 1; }
  return 0;
}
