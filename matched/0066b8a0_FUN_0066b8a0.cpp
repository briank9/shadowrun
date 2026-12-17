// STATUS: 2.1% a/b register roles: original keeps a in eax and loads b late; ours loads b into esi early
struct Range66 {
  unsigned k0;
  unsigned k4;
  unsigned k8;
  int Less(unsigned a, unsigned b);
};
// FUNCTION: 0066b8a0
int Range66::Less(unsigned a, unsigned b) {
  if (a < k8) return 0;
  if (b > k4) return 0;
  if (b < k4) return 1;
  if (a >= k0) return 0;
  return 1;
}
